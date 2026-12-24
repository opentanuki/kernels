/* Instantiate once per precision, for rows and for planar buffers. The
 * vector type is private to this translation unit. No vector crosses the
 * baseline dispatch boundary. An evaluation reads a[5] and b[5] and writes
 * c[5]. A guarded evaluation reloads its block with OT_RELOAD. */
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
    /* Transpose one block of rows into five coefficient vectors. */
#ifdef OT_ROWS_LOAD5
#define OT_RELOAD(a, b) do { OT_ROWS_LOAD5(a, x); OT_ROWS_LOAD5(b, y); } while (0)
#else
#define OT_RELOAD(a, b) do { for (size_t j_ = 0; j_ < 5; ++j_) { \
        (a)[j_] = (V){OT_PACK(x + j_)}; (b)[j_] = (V){OT_PACK(y + j_)}; } } while (0)
#endif
    while (n >= lanes) {
        V a[5], b[5], c[5];
        OT_RELOAD(a, b);
        #include OT_EVALUATE
#ifdef OT_ROWS_STORE5
        OT_ROWS_STORE5(z, c);
#else
        for (size_t k = 0; k < lanes; ++k)
            for (size_t j = 0; j < 5; ++j)
                z[5*k + j] = c[j][k];
#endif
        x += 5 * lanes;
        y += 5 * lanes;
        z += 5 * lanes;
        n -= lanes;
    }
#undef OT_RELOAD
    if (n) OT_TAIL(x, y, z, n);
#endif
}

/* Coefficient j of row i lies at j * stride + i, so a block loads five
 * whole vectors and needs no transpose. */
void OT_PLANAR_FUNCTION(const void *input_a, const void *input_b, void *output, size_t n,
                        size_t stride) {
    const OT_REAL *x = input_a, *y = input_b;
    OT_REAL *z = output;
#if OT_BYTES == 0
    typedef OT_REAL V;
    for (size_t i = 0; i < n; ++i) {
        V a[5], b[5], c[5];
        for (size_t j = 0; j < 5; ++j) {
            a[j] = x[j*stride + i];
            b[j] = y[j*stride + i];
        }
        #include OT_EVALUATE
        for (size_t j = 0; j < 5; ++j)
            z[j*stride + i] = c[j];
    }
#else
    typedef OT_REAL V __attribute__((vector_size(OT_BYTES)));
    enum { lanes = OT_BYTES / sizeof(OT_REAL) };
#define OT_RELOAD(a, b) do { for (size_t j_ = 0; j_ < 5; ++j_) { \
        memcpy(&(a)[j_], x + j_*stride, sizeof(V)); memcpy(&(b)[j_], y + j_*stride, sizeof(V)); } } while (0)
    while (n >= lanes) {
        V a[5], b[5], c[5];
        OT_RELOAD(a, b);
        #include OT_EVALUATE
        for (size_t j = 0; j < 5; ++j)
            memcpy(z + j*stride, &c[j], sizeof(V));
        x += lanes;
        y += lanes;
        z += lanes;
        n -= lanes;
    }
#undef OT_RELOAD
    if (n) OT_PLANAR_TAIL(x, y, z, n, stride);
#endif
}
#undef OT_REAL
#undef OT_FMA
#undef OT_UINT
#undef OT_DIRECT
#undef OT_FUNCTION
#undef OT_TAIL
#undef OT_PLANAR_FUNCTION
#undef OT_PLANAR_TAIL
#undef OT_ROWS_LOAD5
#undef OT_ROWS_STORE5
#undef OT_PACK
