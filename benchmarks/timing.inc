static void BENCH(size_t n, int blocks, double target) {
    size_t bytes = 5*n*sizeof(REAL);
    REAL *a = malloc(bytes), *b = malloc(bytes), *out = malloc(bytes), *ref = malloc(bytes);
    if (!a || !b || !out || !ref) exit(2);
    for (size_t i = 0; i < 5*n; ++i) {
        a[i] = (REAL)(next_word()/2147483648.0 - 1);
        b[i] = (REAL)(next_word()/2147483648.0 - 1);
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
            if (e > worst) worst = e;
            sum += e;
        }
    }

    int order[OT_NEON+1], count = 0;
    size_t passes[OT_NEON+1] = {0};
    for (int k = OT_AUTO; k <= OT_NEON; ++k) {
        if (!ot_available(k)) continue;
        order[count++] = k;
        passes[k] = 1;
        for (int warm = 0; warm < 2; ++warm) {
            if (MUL(a, b, out, n, k) || memcmp(ref, out, bytes)) {
                fprintf(stderr, "Scalar mismatch for %s\n", names[k]);
                exit(1);
            }
        }
    }
    for (int block = 0; block < blocks; ++block) {
        for (int i = count-1; i > 0; --i) {
            int j = (int)(next_word() % (i+1));
            int swap = order[i]; order[i] = order[j]; order[j] = swap;
        }
        for (int i = 0; i < count; ++i) {
            int k = order[i];
            double elapsed;
            for (;;) {
                double start = seconds();
                for (size_t r = 0; r < passes[k]; ++r)
                    if (MUL(a, b, out, n, k)) exit(2);
                elapsed = seconds() - start;
                if (elapsed >= target) break;
                passes[k] *= 2;
            }
            if (memcmp(ref, out, bytes)) exit(1);
            printf("float%zu,%s,%d,%zu,%.0f,%.12g,%.12g\n",
                   8*sizeof(REAL), names[k], block, passes[k], elapsed*1e9,
                   (double)(sum/(5*n)), (double)worst);
        }
    }
    free(ref); free(out); free(b); free(a);
}
#undef REAL
#undef MUL
#undef BENCH
