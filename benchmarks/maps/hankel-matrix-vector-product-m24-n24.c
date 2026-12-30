/* Long double reference for hankel matrix-vector product for m = 24, n = 24, from the map's definition. */
#define OT_REFERENCE ot_reference_hankel_matrix_vector_product_m24_n24
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hankel-matrix-vector-product-m24-n24/definition.inc"
#include "../reference.inc"
