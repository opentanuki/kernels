/* Each observation traverses the same corpus in complete batches. Keeping
 * the padding live across the calls varies stack placement between blocks. */
static NOINLINE double OBSERVE(const REAL *a, const REAL *b, REAL *out,
                               size_t batch, size_t rows, size_t passes,
                               int backend, size_t offset) {
    volatile unsigned char *pad = STACK_BYTES(offset + 1);
    pad[0] = 0;
    double start = seconds();
    for (size_t r = 0; r < passes; ++r) {
        for (size_t i = 0; i < 5*rows; i += 5*batch) {
            if (MUL(a+i, b+i, out+i, batch, backend)) exit(2);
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
    REAL *a = malloc(bytes), *b = malloc(bytes), *out = malloc(bytes), *ref = malloc(bytes);
    if (!a || !b || !out || !ref) exit(2);
    for (size_t i = 0; i < 5*n; ++i) {
        a[i] = (REAL)operand(&state);
        b[i] = (REAL)operand(&state);
    }
    if (MUL(a, b, ref, n, OT_SCALAR)) exit(2);
    long double sum = 0, worst = 0;
    for (size_t i = 0; i < n; ++i) {
        long double x[5], y[5], z[5];
        for (int j = 0; j < 5; ++j) {
            x[j] = a[5*i+j];
            y[j] = b[5*i+j];
        }
        direct(x, y, z);
        for (int j = 0; j < 5; ++j) {
            long double e = fabsl(z[j] - ref[5*i+j]);
            if (!isfinite(e)) exit(1);
            if (e > worst) worst = e;
            sum += e;
        }
    }

    uint64_t digest = checksum(ref, bytes);
    int order[OT_NEON+1], count = 0;
    size_t passes[OT_NEON+1] = {0};
    for (int k = OT_AUTO; k <= OT_NEON; ++k) {
        if (!ot_available(k)) continue;
        order[count++] = k;
        OBSERVE(a, b, out, batch, n, 2, k, 0);
        if (memcmp(ref, out, bytes)) {
            fprintf(stderr, "Scalar mismatch for %s\n", names[k]);
            exit(1);
        }
        /* Calibrate once per task. Use the same pass count in every block. */
        passes[k] = 1;
        while (OBSERVE(a, b, out, batch, n, passes[k], k, 0) < target) {
            if (passes[k] > SIZE_MAX / n / 2) exit(2);
            passes[k] *= 2;
        }
    }
    for (int block = 0; block < blocks; ++block) {
        size_t offset = 16 * ((size_t)block * 256 / blocks);
        for (int i = 0; i < count; ++i) {
            int k = order[(block + i) % count];
            int selected = k == OT_AUTO ? ot_select(batch, sizeof(REAL)) : k;
            double elapsed = OBSERVE(a, b, out, batch, n, passes[k], k, offset);
            if (memcmp(ref, out, bytes)) {
                fprintf(stderr, "Scalar mismatch for %s in block %d\n", names[k], block);
                exit(1);
            }
            printf("float%zu,%s,%s,%d,%d,%zu,%zu,%zu,%.0f,%.12g,%.12g,%016" PRIx64 "\n",
                   8*sizeof(REAL), names[k], names[selected], block, i, offset,
                   passes[k], passes[k]*n, elapsed*1e9,
                   (double)(sum/(5*n)), (double)worst, digest);
        }
    }
    free(ref); free(out); free(b); free(a);
}
#undef REAL
#undef MUL
#undef BENCH
#undef OBSERVE
