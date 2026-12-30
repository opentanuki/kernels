/* Long double reference for hankel matrix-vector product for m = 6, n = 6, from the map's definition. */
#define OT_REFERENCE ot_reference_hankel_matrix_vector_product_m6_n6
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hankel-matrix-vector-product-m6-n6/definition.inc"
#include "../reference.inc"
