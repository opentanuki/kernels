/* Use an entry point from the registry. All lookups occur outside the
 * timer. Each pass covers complete batches of the same rows. A planar call
 * takes rows i to i + batch of planar buffers with the given stride. */
static NOINLINE double OBSERVE(REAL *const *inputs, REAL *out,
                               size_t batch, size_t rows, size_t passes, int backend,
                               size_t offset, const ot_implementation_info *info, int planar, size_t stride) {
    volatile unsigned char *pad = STACK_BYTES(offset + 1);
    pad[0] = 0;
    ot_rows evaluate = info->FIELD;
    ot_planar evaluate_planar = info->PLANAR_FIELD;
    const size_t arity = info->arity, *dims = info->input_dimensions, output = info->output_dimension;
    const void *in[OT_MAX_ARITY];
    double start = seconds();
    if (planar) {
        for (size_t r = 0; r < passes; ++r)
            for (size_t i = 0; i < rows; i += batch) {
                for (size_t k = 0; k < arity; ++k) in[k] = inputs[k] + i;
                if (evaluate_planar(in, out+i, batch, stride, backend)) exit(2);
            }
    } else {
        for (size_t r = 0; r < passes; ++r)
            for (size_t i = 0; i < rows; i += batch) {
                for (size_t k = 0; k < arity; ++k) in[k] = inputs[k] + i*dims[k];
                if (evaluate(in, out+i*output, batch, backend)) exit(2);
            }
    }
    double elapsed = seconds() - start;
    pad[offset] = 0;
    return elapsed;
}

/* Convert between rows and planar buffers outside the timer. With back set,
 * the first argument receives rows converted from the second. */
static void PLANARIZE(REAL *to, const REAL *from, size_t n, size_t stride, size_t width, int back) {
    for (size_t i = 0; i < n; ++i)
        for (size_t j = 0; j < width; ++j) {
            if (back) to[width*i + j] = from[stride*j + i];
            else to[stride*j + i] = from[width*i + j];
        }
}

static void BENCH(const study *map, size_t batch, int blocks, double target) {
    struct method {
        size_t index;
        const ot_implementation_info *info;
        REAL *ref;
        long double sum, worst;
        uint64_t digest;
    };
    struct method *methods = allocate(ot_implementation_count(), 1, sizeof *methods);
    size_t count = 0;
    for (size_t i = 0; i < ot_implementation_count(); ++i) {
        const ot_implementation_info *info = ot_implementation_at(i);
        if (strcmp(map->slug, info->map) || !info->FIELD) continue;
        methods[count].index = i;
        methods[count++].info = info;
    }
    if (!count) {
        free(methods);
        return;
    }
    const size_t n = batch * ((255 + batch) / batch);
    const size_t arity = methods->info->arity, *dims = methods->info->input_dimensions;
    const size_t output = methods->info->output_dimension;
    /* Padding keeps the planar coefficient arrays out of the same cache sets
     * when the row count is a multiple of a power of two. */
    const size_t stride = n + 64;
    REAL *rows[OT_MAX_ARITY], *planes[OT_MAX_ARITY];
    const void *in[OT_MAX_ARITY];
    size_t widest = 0;
    for (size_t k = 0; k < arity; ++k) {
        rows[k] = allocate(n, dims[k], sizeof(REAL));
        planes[k] = allocate(stride, dims[k], sizeof(REAL));
        in[k] = rows[k];
        if (dims[k] > widest) widest = dims[k];
    }
    REAL *out = allocate(n, output, sizeof(REAL));
    REAL *pout = allocate(stride, output, sizeof(REAL));
    size_t bytes = n * output * sizeof(REAL);
    /* Coefficient j of every input of row i precedes coefficient j + 1. */
    uint64_t state = 44;
    for (size_t i = 0; i < n; ++i)
        for (size_t j = 0; j < widest; ++j)
            for (size_t k = 0; k < arity; ++k)
                if (j < dims[k]) rows[k][i*dims[k]+j] = (REAL)operand(&state);
    /* Rows of a map on the unit sphere are scaled to unit length in long double. */
    if (map->sphere)
        for (size_t i = 0; i < n; ++i) {
            long double s = 0;
            for (size_t j = 0; j < dims[0]; ++j) s += (long double)rows[0][i*dims[0]+j] * rows[0][i*dims[0]+j];
            s = sqrtl(s);
            for (size_t j = 0; j < dims[0] && s > 0; ++j) rows[0][i*dims[0]+j] = (REAL)(rows[0][i*dims[0]+j] / s);
        }
    for (size_t k = 0; k < arity; ++k) PLANARIZE(planes[k], rows[k], n, stride, dims[k], 0);
    for (size_t m = 0; m < count; ++m) {
        struct method *method = &methods[m];
        method->ref = allocate(n, output, sizeof(REAL));
        if (method->info->FIELD(in, method->ref, n, OT_SCALAR)) exit(2);
        method->digest = checksum(method->ref, bytes);
    }
    long double *x[OT_MAX_ARITY];
    for (size_t k = 0; k < arity; ++k) x[k] = allocate(1, dims[k], sizeof **x);
    long double *z = allocate(1, output, sizeof *z);
    for (size_t i = 0; i < n; ++i) {
        for (size_t k = 0; k < arity; ++k)
            for (size_t j = 0; j < dims[k]; ++j) x[k][j] = rows[k][dims[k]*i+j];
        map->reference((const long double *const *)x, z);
        for (size_t m = 0; m < count; ++m) {
            struct method *method = &methods[m];
            for (size_t j = 0; j < output; ++j) {
                long double e = fabsl(z[j] - method->ref[output*i+j]);
                if (!isfinite(e)) exit(1);
                if (e > method->worst) method->worst = e;
                method->sum += e;
            }
        }
    }
    for (size_t k = 0; k < arity; ++k) free(x[k]);
    free(z);

    struct task { struct method *method; int backend, planar; size_t passes; };
    struct task *order = allocate(count, 2*(OT_NEON+1), sizeof *order);
    size_t tasks = 0;
#define RUN(t, passes, offset) OBSERVE((t).planar ? planes : rows, (t).planar ? pout : out, \
                                       batch, n, passes, (t).backend, offset, (t).method->info, (t).planar, stride)
/* A planar output is converted to rows before the comparison. */
#define VERIFY(t, ...) do { if ((t).planar) PLANARIZE(out, pout, n, stride, output, 1); \
        if (memcmp((t).method->ref, out, bytes)) { fprintf(stderr, __VA_ARGS__); exit(1); } } while (0)
    for (int k = OT_AUTO; k <= OT_NEON; ++k) {
        for (size_t m = 0; m < count; ++m) {
            struct method *method = &methods[m];
            if (!ot_implementation_available(method->index, k)) continue;
            for (int planar = 0; planar <= !!method->info->PLANAR_FIELD; ++planar) {
                struct task t = {method, k, planar, 2};
                RUN(t, 2, 0);
                VERIFY(t, "Scalar mismatch for %s/%s\n", method->info->slug, names[k]);
                t.passes = 1;
                while (RUN(t, t.passes, 0) < target) {
                    if (t.passes > SIZE_MAX / n / 2) exit(2);
                    t.passes *= 2;
                }
                order[tasks++] = t;
            }
        }
    }
    for (int block = 0; block < blocks; ++block) {
        size_t offset = 16 * ((size_t)block * 256 / blocks);
        for (size_t i = 0; i < tasks; ++i) {
            struct task t = order[(block + i) % tasks];
            struct method *m = t.method;
            int k = t.backend;
            /* Automatic selection runs the kernel of the selected backend. */
            int selected = k == OT_AUTO ? ot_implementation_select(m->index, batch, sizeof(REAL)) : k;
            const char *kernel = k == OT_AUTO ? ot_implementation_kernel(m->index, batch, sizeof(REAL))
                                              : m->info->kernels[k];
            double elapsed = RUN(t, t.passes, offset);
            VERIFY(t, "Scalar mismatch for %s/%s in block %d\n", m->info->slug, names[k], block);
            printf("%s,float%zu,%s,%s,%s,%s,%d,%zu,%zu,%zu,%zu,%.0f,%.12g,%.12g,%016" PRIx64 "\n",
                   m->info->slug, 8*sizeof(REAL), names[k], t.planar ? "planar" : "rows",
                   names[selected], kernel, block, i, offset,
                   t.passes, t.passes*n, elapsed*1e9,
                   (double)(m->sum/(output*n)), (double)m->worst, m->digest);
        }
    }
#undef RUN
#undef VERIFY
    for (size_t m = 0; m < count; ++m) free(methods[m].ref);
    for (size_t k = 0; k < arity; ++k) {
        free(planes[k]);
        free(rows[k]);
    }
    free(order); free(methods); free(pout); free(out);
}
#undef REAL
#undef FIELD
#undef PLANAR_FIELD
#undef PLANARIZE
#undef BENCH
#undef OBSERVE
