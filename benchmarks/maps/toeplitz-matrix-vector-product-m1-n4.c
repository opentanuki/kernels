/* Long double reference for toeplitz matrix-vector product for m = 1, n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_toeplitz_matrix_vector_product_m1_n4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/toeplitz-matrix-vector-product-m1-n4/definition.inc"
#include "../reference.inc"
