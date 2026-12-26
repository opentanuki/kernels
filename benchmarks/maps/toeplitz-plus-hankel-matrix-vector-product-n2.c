/* Long double reference for Toeplitz-plus-Hankel matrix-vector product for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_toeplitz_plus_hankel_matrix_vector_product_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/toeplitz-plus-hankel-matrix-vector-product-n2/definition.inc"
#include "../reference.inc"
