/* Entry points for one precision, for rows and for planar buffers. The
 * vector type is private to this translation unit, and no vector crosses
 * the baseline dispatch boundary. Each evaluation reads the arrays named in
 * OT_INPUTS and assigns every coefficient of OT_OUTPUT. In scalar code an
 * input array may point into the caller's buffer, so the body must not
 * write to it. In vector code OT_RELOAD() loads the current block of inputs
 * again into the input arrays in scope. A vector kernel passes the rows after
 * its last complete vector to the scalar kernel of its implementation. With
 * OT_VECTOR_TAIL defined, it instead pads those rows with zeros to one more
 * vector, so that every row rounds as in a complete vector. */
#define OT_BIND_(index, name) const OT_REAL *OT_CAT(ot_in_, name) = inputs[index];
#define OT_DECLARE_(index, name) V name[OT_DIMENSION(index)];
#define OT_REST_(index, name) OT_CAT(ot_in_, name),
/* Rows: input index of row r starts at r times its dimension. */
#define OT_ROW_(index, name) const V *name = OT_CAT(ot_in_, name) + OT_DIMENSION(index) * ot_row;
#define OT_LOAD_ROWS_(index, name) OT_LOAD_ROWS(name, OT_CAT(ot_in_, name), OT_DIMENSION(index));
#define OT_ADVANCE_ROWS_(index, name) OT_CAT(ot_in_, name) += OT_DIMENSION(index) * ot_lanes;
/* Planar buffers: coefficient j of row r lies at j * stride + r. */
#define OT_GATHER_(index, name) for (size_t ot_j = 0; ot_j < OT_DIMENSION(index); ++ot_j) \
        name[ot_j] = OT_CAT(ot_in_, name)[ot_j*stride + ot_row];
#define OT_LOAD_PLANAR_(index, name) for (size_t ot_j = 0; ot_j < OT_DIMENSION(index); ++ot_j) \
        memcpy(&name[ot_j], OT_CAT(ot_in_, name) + ot_j*stride, sizeof(V));
#define OT_ADVANCE_PLANAR_(index, name) OT_CAT(ot_in_, name) += ot_lanes;
/* Copy the remaining n rows of an input into a zeroed block of one vector
 * and read the input from there. */
#define OT_PAD_ROWS_(index, name) \
    OT_REAL OT_CAT(ot_pad_, name)[OT_DIMENSION(index) * ot_lanes]; \
    memset(OT_CAT(ot_pad_, name), 0, sizeof OT_CAT(ot_pad_, name)); \
    memcpy(OT_CAT(ot_pad_, name), OT_CAT(ot_in_, name), OT_DIMENSION(index) * n * sizeof(OT_REAL)); \
    OT_CAT(ot_in_, name) = OT_CAT(ot_pad_, name);
#define OT_PAD_PLANAR_(index, name) \
    OT_REAL OT_CAT(ot_pad_, name)[OT_DIMENSION(index) * ot_lanes]; \
    memset(OT_CAT(ot_pad_, name), 0, sizeof OT_CAT(ot_pad_, name)); \
    for (size_t ot_j = 0; ot_j < OT_DIMENSION(index); ++ot_j) \
        memcpy(OT_CAT(ot_pad_, name) + ot_j*ot_lanes, OT_CAT(ot_in_, name) + ot_j*ot_stride, n * sizeof(OT_REAL)); \
    OT_CAT(ot_in_, name) = OT_CAT(ot_pad_, name);
/* Transpose one block of rows of d coefficients into d coefficient vectors
 * and back. Rows of five coefficients use whole-block permutes when the
 * instruction set has them. */
#define OT_LOAD_ROWS(v, p, d) do { \
        if ((d) == 5 && OT_ROWS5) OT_LOAD5(v, p); \
        else for (size_t ot_j = 0; ot_j < (d); ++ot_j) (v)[ot_j] = (V){OT_PACK((p) + ot_j, (d))}; \
    } while (0)
#define OT_STORE_ROWS(p, v, d) do { \
        if ((d) == 5 && OT_ROWS5) OT_STORE5(p, v); \
        else for (size_t ot_k = 0; ot_k < ot_lanes; ++ot_k) \
            for (size_t ot_j = 0; ot_j < (d); ++ot_j) (p)[(d)*ot_k + ot_j] = (v)[ot_j][ot_k]; \
    } while (0)

#ifdef OT_PRELUDE
#include OT_PRELUDE
#endif

void OT_FUNCTION(const void *const *inputs, void *output, size_t n) {
    OT_INPUTS(OT_BIND_)
    OT_REAL *ot_out = output;
#if OT_BYTES == 0
    typedef OT_REAL V;
    for (size_t ot_row = 0; ot_row < n; ++ot_row) {
        OT_INPUTS(OT_ROW_)
        V *OT_OUTPUT = ot_out + OT_OUTPUT_DIMENSION * ot_row;
        #include OT_EVALUATE
    }
#else
    typedef OT_REAL V __attribute__((vector_size(OT_BYTES)));
    enum { ot_lanes = OT_BYTES / sizeof(OT_REAL) };
#define OT_RELOAD() do { OT_INPUTS(OT_LOAD_ROWS_) } while (0)
    while (n >= ot_lanes) {
        OT_INPUTS(OT_DECLARE_)
        V OT_OUTPUT[OT_OUTPUT_DIMENSION];
        OT_RELOAD();
        #include OT_EVALUATE
        OT_STORE_ROWS(ot_out, OT_OUTPUT, OT_OUTPUT_DIMENSION);
        OT_INPUTS(OT_ADVANCE_ROWS_)
        ot_out += OT_OUTPUT_DIMENSION * ot_lanes;
        n -= ot_lanes;
    }
#ifdef OT_VECTOR_TAIL
    if (n) {
        OT_INPUTS(OT_PAD_ROWS_)
        OT_REAL ot_pad_out[OT_OUTPUT_DIMENSION * ot_lanes];
        OT_INPUTS(OT_DECLARE_)
        V OT_OUTPUT[OT_OUTPUT_DIMENSION];
        OT_RELOAD();
        #include OT_EVALUATE
        OT_STORE_ROWS(ot_pad_out, OT_OUTPUT, OT_OUTPUT_DIMENSION);
        memcpy(ot_out, ot_pad_out, OT_OUTPUT_DIMENSION * n * sizeof(OT_REAL));
    }
#undef OT_RELOAD
#else
#undef OT_RELOAD
    if (n) {
        const void *const ot_rest[] = {OT_INPUTS(OT_REST_)};
        OT_TAIL(ot_rest, ot_out, n);
    }
#endif
#endif
}

#if OT_PLANAR
/* A block loads whole coefficient vectors and needs no transpose. */
void OT_PLANAR_FUNCTION(const void *const *inputs, void *output, size_t n, size_t stride) {
    OT_INPUTS(OT_BIND_)
    OT_REAL *ot_out = output;
#if OT_BYTES == 0
    typedef OT_REAL V;
    for (size_t ot_row = 0; ot_row < n; ++ot_row) {
        OT_INPUTS(OT_DECLARE_)
        V OT_OUTPUT[OT_OUTPUT_DIMENSION];
        OT_INPUTS(OT_GATHER_)
        #include OT_EVALUATE
        for (size_t ot_j = 0; ot_j < OT_OUTPUT_DIMENSION; ++ot_j)
            ot_out[ot_j*stride + ot_row] = OT_OUTPUT[ot_j];
    }
#else
    typedef OT_REAL V __attribute__((vector_size(OT_BYTES)));
    enum { ot_lanes = OT_BYTES / sizeof(OT_REAL) };
#define OT_RELOAD() do { OT_INPUTS(OT_LOAD_PLANAR_) } while (0)
    while (n >= ot_lanes) {
        OT_INPUTS(OT_DECLARE_)
        V OT_OUTPUT[OT_OUTPUT_DIMENSION];
        OT_RELOAD();
        #include OT_EVALUATE
        for (size_t ot_j = 0; ot_j < OT_OUTPUT_DIMENSION; ++ot_j)
            memcpy(ot_out + ot_j*stride, &OT_OUTPUT[ot_j], sizeof(V));
        OT_INPUTS(OT_ADVANCE_PLANAR_)
        ot_out += ot_lanes;
        n -= ot_lanes;
    }
#ifdef OT_VECTOR_TAIL
    if (n) {
        /* The padded inputs are planar with a stride of one vector. */
        const size_t ot_stride = stride;
        stride = ot_lanes;
        OT_INPUTS(OT_PAD_PLANAR_)
        OT_INPUTS(OT_DECLARE_)
        V OT_OUTPUT[OT_OUTPUT_DIMENSION];
        OT_RELOAD();
        #include OT_EVALUATE
        for (size_t ot_j = 0; ot_j < OT_OUTPUT_DIMENSION; ++ot_j) {
            OT_REAL ot_lane[ot_lanes];
            memcpy(ot_lane, &OT_OUTPUT[ot_j], sizeof(V));
            memcpy(ot_out + ot_j*ot_stride, ot_lane, n * sizeof(OT_REAL));
        }
    }
#undef OT_RELOAD
#else
#undef OT_RELOAD
    if (n) {
        const void *const ot_rest[] = {OT_INPUTS(OT_REST_)};
        OT_PLANAR_TAIL(ot_rest, ot_out, n, stride);
    }
#endif
#endif
}
#endif
#undef OT_BIND_
#undef OT_DECLARE_
#undef OT_REST_
#undef OT_ROW_
#undef OT_LOAD_ROWS_
#undef OT_ADVANCE_ROWS_
#undef OT_GATHER_
#undef OT_LOAD_PLANAR_
#undef OT_ADVANCE_PLANAR_
#undef OT_PAD_ROWS_
#undef OT_PAD_PLANAR_
#undef OT_LOAD_ROWS
#undef OT_STORE_ROWS
#undef OT_REAL
#undef OT_UINT
#undef OT_SUFFIX
#undef OT_FMA
#undef OT_MULADD
#undef OT_PACK
#undef OT_ROWS5
#undef OT_LOAD5
#undef OT_STORE5
#undef OT_FUNCTION
#undef OT_TAIL
#undef OT_PLANAR_FUNCTION
#undef OT_PLANAR_TAIL
