/* Use a typed function pointer from the registry. All lookups occur
 * outside the timer. Each pass covers complete batches of the same rows.
 * A planar call takes rows i to i + batch of planar buffers with the given
 * stride. */
static NOINLINE double OBSERVE(const REAL *a, const REAL *b, REAL *out,
                               size_t batch, size_t rows, size_t passes, int backend,
                               size_t offset, const ot_implementation_info *info, int planar, size_t stride) {
    volatile unsigned char *pad = STACK_BYTES(offset + 1);
    pad[0] = 0;
    int (*multiply)(const REAL *, const REAL *, REAL *, size_t, int) = info->FIELD;
    int (*multiply_planar)(const REAL *, const REAL *, REAL *, size_t, size_t, int) = info->PLANAR_FIELD;
    size_t left = info->left, right = info->right, output = info->output;
    double start = seconds();
    if (planar) {
        for (size_t r = 0; r < passes; ++r)
            for (size_t i = 0; i < rows; i += batch)
                if (multiply_planar(a+i, b+i, out+i, batch, stride, backend)) exit(2);
    } else {
        for (size_t r = 0; r < passes; ++r)
            for (size_t i = 0; i < rows; i += batch)
                if (multiply(a+i*left, b+i*right, out+i*output, batch, backend)) exit(2);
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
    const size_t left = methods->info->left, right = methods->info->right;
    const size_t output = methods->info->output;
    REAL *a = allocate(n, left, sizeof(REAL)), *b = allocate(n, right, sizeof(REAL));
    REAL *out = allocate(n, output, sizeof(REAL));
    /* Padding keeps the planar coefficient arrays out of the same cache sets
     * when the row count is a multiple of a power of two. */
    const size_t stride = n + 64;
    REAL *pa = allocate(stride, left, sizeof(REAL)), *pb = allocate(stride, right, sizeof(REAL));
    REAL *pout = allocate(stride, output, sizeof(REAL));
    size_t bytes = n * output * sizeof(REAL);
    uint64_t state = 44;
    for (size_t i = 0; i < n; ++i) {
        for (size_t j = 0; j < left || j < right; ++j) {
            if (j < left) a[i*left+j] = (REAL)operand(&state);
            if (j < right) b[i*right+j] = (REAL)operand(&state);
        }
    }
    PLANARIZE(pa, a, n, stride, left, 0);
    PLANARIZE(pb, b, n, stride, right, 0);
    for (size_t m = 0; m < count; ++m) {
        struct method *method = &methods[m];
        method->ref = allocate(n, output, sizeof(REAL));
        if (method->info->FIELD(a, b, method->ref, n, OT_SCALAR)) exit(2);
        method->digest = checksum(method->ref, bytes);
    }
    long double *x = allocate(1, left, sizeof *x), *y = allocate(1, right, sizeof *y);
    long double *z = allocate(1, output, sizeof *z);
    for (size_t i = 0; i < n; ++i) {
        for (size_t j = 0; j < left; ++j) x[j] = a[left*i+j];
        for (size_t j = 0; j < right; ++j) y[j] = b[right*i+j];
        map->reference(x, y, z);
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
    free(x); free(y); free(z);

    struct task { struct method *method; int backend, planar; size_t passes; };
    struct task *order = allocate(count, 2*(OT_NEON+1), sizeof *order);
    size_t tasks = 0;
#define RUN(t, passes, offset) OBSERVE((t).planar ? pa : a, (t).planar ? pb : b, (t).planar ? pout : out, \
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
    free(order); free(methods); free(pout); free(pb); free(pa); free(out); free(b); free(a);
}
#undef REAL
#undef FIELD
#undef PLANAR_FIELD
#undef PLANARIZE
#undef BENCH
#undef OBSERVE
