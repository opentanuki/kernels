/* Each observation traverses the same corpus in complete batches. Keeping
 * the padding live across the calls varies stack placement between blocks. */
static NOINLINE double OBSERVE(const REAL *a, const REAL *b, REAL *out,
                               size_t batch, size_t rows, size_t passes,
                               int backend, size_t offset,
                               int (*multiply)(const REAL *, const REAL *, REAL *, size_t, int)) {
    volatile unsigned char *pad = STACK_BYTES(offset + 1);
    pad[0] = 0;
    double start = seconds();
    for (size_t r = 0; r < passes; ++r) {
        for (size_t i = 0; i < 5*rows; i += 5*batch) {
            if (multiply(a+i, b+i, out+i, batch, backend)) exit(2);
        }
    }
    double elapsed = seconds() - start;
    pad[offset] = 0;
    return elapsed;
}

static void BENCH(size_t batch, int blocks, double target) {
    const size_t n = batch * ((255 + batch) / batch);
    uint64_t state = 44;
    size_t bytes = 5*n*sizeof(REAL);
    typedef int (*kernel)(const REAL *, const REAL *, REAL *, size_t, int);
    const kernel multiply[] = {MUL, GUARDED};
    enum { methods = sizeof multiply / sizeof *multiply };
    REAL *a = malloc(bytes), *b = malloc(bytes), *out = malloc(bytes), *ref[methods];
    if (!a || !b || !out) exit(2);
    for (size_t i = 0; i < 5*n; ++i) {
        a[i] = (REAL)operand(&state);
        b[i] = (REAL)operand(&state);
    }
    long double sum[methods] = {0}, worst[methods] = {0};
    uint64_t digest[methods];
    for (int m = 0; m < methods; ++m) {
        ref[m] = malloc(bytes);
        if (!ref[m] || multiply[m](a, b, ref[m], n, OT_SCALAR)) exit(2);
        digest[m] = checksum(ref[m], bytes);
    }
    for (size_t i = 0; i < n; ++i) {
        long double x[5], y[5], z[5];
        for (int j = 0; j < 5; ++j) {
            x[j] = a[5*i+j];
            y[j] = b[5*i+j];
        }
        direct(x, y, z);
        for (int m = 0; m < methods; ++m) {
            for (int j = 0; j < 5; ++j) {
                long double e = fabsl(z[j] - ref[m][5*i+j]);
                if (!isfinite(e)) exit(1);
                if (e > worst[m]) worst[m] = e;
                sum[m] += e;
            }
        }
    }

    /* Rotate all (algorithm, backend) pairs in the same timed blocks.
     * Each algorithm has its own scalar reference and calibration. */
    struct task { int method, backend; size_t passes; };
    struct task order[methods*(OT_NEON+1)];
    int count = 0;
    for (int k = OT_AUTO; k <= OT_NEON; ++k) {
        if (!ot_available(k)) continue;
        for (int m = 0; m < methods; ++m) {
            OBSERVE(a, b, out, batch, n, 2, k, 0, multiply[m]);
            if (memcmp(ref[m], out, bytes)) {
                fprintf(stderr, "Scalar mismatch for %s/%s\n", algorithms[m], names[k]);
                exit(1);
            }
            size_t passes = 1;
            while (OBSERVE(a, b, out, batch, n, passes, k, 0, multiply[m]) < target) {
                if (passes > SIZE_MAX / n / 2) exit(2);
                passes *= 2;
            }
            order[count++] = (struct task){m, k, passes};
        }
    }
    for (int block = 0; block < blocks; ++block) {
        size_t offset = 16 * ((size_t)block * 256 / blocks);
        for (int i = 0; i < count; ++i) {
            struct task t = order[(block + i) % count];
            int k = t.backend, m = t.method;
            int selected = k == OT_AUTO ? ot_select(batch, sizeof(REAL)) : k;
            double elapsed = OBSERVE(a, b, out, batch, n, t.passes, k, offset, multiply[m]);
            if (memcmp(ref[m], out, bytes)) {
                fprintf(stderr, "Scalar mismatch for %s/%s in block %d\n", algorithms[m], names[k], block);
                exit(1);
            }
            printf("%s,float%zu,%s,%s,%d,%d,%zu,%zu,%zu,%.0f,%.12g,%.12g,%016" PRIx64 "\n",
                   algorithms[m], 8*sizeof(REAL), names[k], names[selected], block, i, offset,
                   t.passes, t.passes*n, elapsed*1e9,
                   (double)(sum[m]/(5*n)), (double)worst[m], digest[m]);
        }
    }
    for (int m = 0; m < methods; ++m) free(ref[m]);
    free(out); free(b); free(a);
}
#undef REAL
#undef MUL
#undef GUARDED
#undef BENCH
#undef OBSERVE
