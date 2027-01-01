/* Use an entry point from the registry. All lookups occur outside the
 * timer. Each pass covers complete batches of the same rows. A planar call
 * takes rows i to i + batch of planar buffers with the given stride. */
static NOINLINE double OBSERVE(REAL *const *inputs, REAL *out,
                               size_t batch, size_t rows, size_t passes, int backend,
                               size_t offset, const REGISTRY(info) *info, int planar, size_t stride) {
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
#ifdef TIMING_COMPLEX
            if (back) memcpy(to[width*i + j], from[stride*j + i], sizeof(REAL));
            else memcpy(to[stride*j + i], from[width*i + j], sizeof(REAL));
#else
            if (back) to[width*i + j] = from[stride*j + i];
            else to[stride*j + i] = from[width*i + j];
#endif
        }
}

static void BENCH(const study *map, size_t batch, int blocks, double target) {
    struct method {
        size_t index;
        const REGISTRY(info) *info;
        REAL *ref;
        REAL *fused;
        long double fused_sum, fused_worst;
        uint64_t fused_digest;
        long double sum, worst;
        uint64_t digest;
    };
    struct method *methods = allocate(REGISTRY(count)(), 1, sizeof *methods);
    size_t count = 0;
    for (size_t i = 0; i < REGISTRY(count)(); ++i) {
        const REGISTRY(info) *info = REGISTRY(at)(i);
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
#ifdef TIMING_RESIDUE
    size_t width = output;
    for (size_t k = 0; k < arity; ++k) width += dims[k];
    for (size_t i = 0; i < n; ++i) {
        const uint32_t *cursor = map->cases + (i % 256) * width;
        for (size_t k = 0; k < arity; ++k)
            for (size_t j = 0; j < dims[k]; ++j)
                rows[k][i*dims[k]+j] = *cursor++;
    }
#else
    /* Coefficient j of every input of row i precedes coefficient j + 1. */
    uint64_t state = 44;
    for (size_t i = 0; i < n; ++i)
        for (size_t j = 0; j < widest; ++j)
            for (size_t k = 0; k < arity; ++k)
#ifdef TIMING_COMPLEX
                if (j < dims[k]) {
                    rows[k][i*dims[k]+j][0] = operand(&state);
                    rows[k][i*dims[k]+j][1] = operand(&state);
                }
#else
                if (j < dims[k]) rows[k][i*dims[k]+j] = (REAL)operand(&state);
    /* Rows of a map on the unit sphere are scaled to unit length in long double. */
    if (map->sphere)
        for (size_t i = 0; i < n; ++i) {
            long double s = 0;
            for (size_t j = 0; j < dims[0]; ++j) s += (long double)rows[0][i*dims[0]+j] * rows[0][i*dims[0]+j];
            s = sqrtl(s);
            for (size_t j = 0; j < dims[0] && s > 0; ++j) rows[0][i*dims[0]+j] = (REAL)(rows[0][i*dims[0]+j] / s);
        }
#endif
#endif
    for (size_t k = 0; k < arity; ++k) PLANARIZE(planes[k], rows[k], n, stride, dims[k], 0);
    for (size_t m = 0; m < count; ++m) {
        struct method *method = &methods[m];
        method->ref = allocate(n, output, sizeof(REAL));
        if (method->info->FIELD(in, method->ref, n, OT_SCALAR)) exit(2);
        method->digest = checksum(method->ref, bytes);
#if !defined(TIMING_RESIDUE) && !defined(TIMING_COMPLEX)
        /* An independent scalar replay with one rounding per fused gate.
         * Keep both references outside calibration and the timed loop. */
        typedef REAL V;
#define OT_MULADD(a,b,c) (sizeof(V) == sizeof(float) ? (V)fmaf((a),(b),(c)) : (V)fma((a),(b),(c)))
#define OT_FMA(v,u,w) OT_MULADD((u),(w),(v))
#define OT_SPLAT(c) ((V)(c))
#define OT_RATIO(p,q) ((V)(p) / (V)(q))
#define OT_CONSTANT(f,d) (sizeof(V) == sizeof(float) ? (V)(f) : (V)(d))
#include "fused.inc"
#undef OT_CONSTANT
#undef OT_RATIO
#undef OT_SPLAT
#undef OT_FMA
#undef OT_MULADD
        if (method->fused) method->fused_digest = checksum(method->fused, bytes);
#endif
    }
#ifdef TIMING_RESIDUE
    for (size_t i = 0; i < n; ++i) {
        const uint32_t *expected = map->cases + (i % 256 + 1) * width - output;
        for (size_t m = 0; m < count; ++m)
            for (size_t j = 0; j < output; ++j)
                if (methods[m].ref[output*i+j] != expected[j]) {
                    fprintf(stderr, "Incorrect residue for %s at row %zu, coordinate %zu\n",
                            methods[m].info->id, i, j);
                    exit(1);
                }
    }
#elif defined(TIMING_COMPLEX)
    /* Store the defining matrix once, then apply it to each rounded input. */
    long double *wr = allocate(output, dims[0], sizeof *wr);
    long double *wi = allocate(output, dims[0], sizeof *wi);
    for (size_t j = 0; j < output; ++j)
        for (size_t k = 0; k < dims[0]; ++k)
            complex_weight(map->kind, dims[0], j, k, wr+j*dims[0]+k, wi+j*dims[0]+k);
    for (size_t i = 0; i < n; ++i)
        for (size_t j = 0; j < output; ++j) {
            long double re = 0, im = 0, scale = 0;
            for (size_t k = 0; k < dims[0]; ++k) {
                long double a = rows[0][i*dims[0]+k][0], b = rows[0][i*dims[0]+k][1];
                long double u = wr[j*dims[0]+k], v = wi[j*dims[0]+k];
                re += a*u - b*v;
                im += a*v + b*u;
                scale += hypotl(a, b) * hypotl(u, v);
            }
            long double eps = sizeof(REAL) == 2*sizeof(float) ? FLT_EPSILON : DBL_EPSILON;
            for (size_t m = 0; m < count; ++m) {
                struct method *method = &methods[m];
                long double e = hypotl(re - method->ref[output*i+j][0], im - method->ref[output*i+j][1]);
                if (!isfinite(e) || e > (8 + dims[0]) * eps * scale) {
                    fprintf(stderr, "Incorrect complex result for %s at row %zu, coordinate %zu\n",
                            method->info->id, i, j);
                    exit(1);
                }
                if (e > method->worst) method->worst = e;
                method->sum += e;
            }
        }
    free(wr);
    free(wi);
#else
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
                if (method->fused) {
                    long double fe = fabsl(z[j] - method->fused[output*i+j]);
                    if (!isfinite(fe)) exit(1);
                    if (fe > method->fused_worst) method->fused_worst = fe;
                    method->fused_sum += fe;
                }
                if (!isfinite(e)) exit(1);
                if (e > method->worst) method->worst = e;
                method->sum += e;
            }
        }
    }
    for (size_t k = 0; k < arity; ++k) free(x[k]);
    free(z);
#endif

    struct task { struct method *method; int backend, planar; size_t passes; int fused; };
    struct task *order = allocate(count, 2*(OT_NEON+1), sizeof *order);
    size_t tasks = 0;
#define RUN(t, passes, offset) OBSERVE((t).planar ? planes : rows, (t).planar ? pout : out, \
                                       batch, n, passes, (t).backend, offset, (t).method->info, (t).planar, stride)
/* A planar output is converted to rows before the comparison. */
#define VERIFY(t, ...) do { if ((t).planar) PLANARIZE(out, pout, n, stride, output, 1); \
        if (memcmp((t).fused ? (t).method->fused : (t).method->ref, out, bytes)) { fprintf(stderr, __VA_ARGS__); exit(1); } } while (0)
    for (int k = OT_AUTO; k <= OT_NEON; ++k) {
        for (size_t m = 0; m < count; ++m) {
            struct method *method = &methods[m];
            if (!REGISTRY(available)(method->index, k)) continue;
            for (int planar = 0; planar <= !!method->info->PLANAR_FIELD; ++planar) {
                struct task t = {method, k, planar, 2, 0};
#if !defined(TIMING_RESIDUE) && !defined(TIMING_COMPLEX)
                int selected = k == OT_AUTO ? REGISTRY(select)(method->index, batch, sizeof(REAL)) : k;
                if (selected <= OT_AUTO || selected > OT_NEON) exit(2);
                t.fused = method->fused && method->info->fused_multiply_add[selected];
#endif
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
#ifdef TIMING_RESIDUE
            int selected = k == OT_AUTO ? REGISTRY(select)(m->index, batch) : k;
            const char *kernel = selected > OT_AUTO ? m->info->kernels[selected] : NULL;
#else
            int selected = k == OT_AUTO ? REGISTRY(select)(m->index, batch, sizeof(REAL)) : k;
            const char *kernel = k == OT_AUTO ? REGISTRY(kernel)(m->index, batch, sizeof(REAL))
                                              : m->info->kernels[k];
#endif
            if (!kernel) exit(2);
            double elapsed = RUN(t, t.passes, offset);
            VERIFY(t, "Scalar mismatch for %s/%s in block %d\n", m->info->slug, names[k], block);
            printf("%s,%s,%s,%s,%s,%s,%d,%zu,%zu,%zu,%zu,%.0f,%.12g,%.12g,%016" PRIx64 "\n",
                   m->info->slug, DTYPE, names[k], t.planar ? "planar" : "rows",
                   names[selected], kernel, block, i, offset,
                   t.passes, t.passes*n, elapsed*1e9,
                   (double)((t.fused ? m->fused_sum : m->sum)/(output*n)),
                   (double)(t.fused ? m->fused_worst : m->worst), t.fused ? m->fused_digest : m->digest);
        }
    }
#undef RUN
#undef VERIFY
    for (size_t m = 0; m < count; ++m) {
        free(methods[m].ref);
        free(methods[m].fused);
    }
    for (size_t k = 0; k < arity; ++k) {
        free(planes[k]);
        free(rows[k]);
    }
    free(order); free(methods); free(pout); free(out);
}
#undef DTYPE
#undef REAL
#undef FIELD
#undef PLANAR_FIELD
#undef PLANARIZE
#undef BENCH
#undef OBSERVE
