/* Long double reference for hankel matrix-vector product for m = 10, n = 10, from the map's definition. */
#define OT_REFERENCE ot_reference_hankel_matrix_vector_product_m10_n10
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hankel-matrix-vector-product-m10-n10/definition.inc"
#include "../reference.inc"
