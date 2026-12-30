/* Long double reference for hankel matrix-vector product for m = 8, n = 7, from the map's definition. */
#define OT_REFERENCE ot_reference_hankel_matrix_vector_product_m8_n7
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hankel-matrix-vector-product-m8-n7/definition.inc"
#include "../reference.inc"
