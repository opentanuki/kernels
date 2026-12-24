/* Instantiate once per precision. The vector type is private to this
 * translation unit. No vector crosses the baseline dispatch boundary. */
#ifdef OT_DIRECT
#include "guarded-44/direct.inc"
#endif
void OT_FUNCTION(const void *input_a, const void *input_b, void *output, size_t n) {
    const OT_REAL *x = input_a, *y = input_b;
    OT_REAL *z = output;
#if OT_BYTES == 0
    typedef OT_REAL V;
    for (size_t i = 0; i < n; ++i) {
        const V *a = x + 5*i, *b = y + 5*i;
        V *c = z + 5*i;
        #include OT_EVALUATE
    }
#else
    typedef OT_REAL V __attribute__((vector_size(OT_BYTES)));
    enum { lanes = OT_BYTES / sizeof(OT_REAL) };
    while (n >= lanes) {
        V a[5], b[5], c[5];
        /* Transpose one block of rows into five coefficient vectors. */
        for (size_t j = 0; j < 5; ++j) {
            a[j] = (V){OT_PACK(x + j)};
            b[j] = (V){OT_PACK(y + j)};
        }
        #include OT_EVALUATE
        for (size_t k = 0; k < lanes; ++k)
            for (size_t j = 0; j < 5; ++j)
                z[5*k + j] = c[j][k];
        x += 5 * lanes;
        y += 5 * lanes;
        z += 5 * lanes;
        n -= lanes;
    }
    if (n) OT_TAIL(x, y, z, n);
#endif
}
#undef OT_REAL
#undef OT_UINT
#undef OT_DIRECT
#undef OT_FUNCTION
#undef OT_TAIL
#undef OT_PACK
