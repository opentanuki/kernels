/* Long double reference for hankel matrix-vector product for m = 3, n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_hankel_matrix_vector_product_m3_n3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hankel-matrix-vector-product-m3-n3/definition.inc"
#include "../reference.inc"
