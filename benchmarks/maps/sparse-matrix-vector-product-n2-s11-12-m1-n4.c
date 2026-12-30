/* Long double reference for sparse matrix-vector product for N = 2, S = 11.12, m = 1, n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_sparse_matrix_vector_product_n2_s11_12_m1_n4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/sparse-matrix-vector-product-n2-s11-12-m1-n4/definition.inc"
#include "../reference.inc"
