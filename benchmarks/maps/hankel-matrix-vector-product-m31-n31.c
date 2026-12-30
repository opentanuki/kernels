/* Long double reference for hankel matrix-vector product for m = 31, n = 31, from the map's definition. */
#define OT_REFERENCE ot_reference_hankel_matrix_vector_product_m31_n31
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hankel-matrix-vector-product-m31-n31/definition.inc"
#include "../reference.inc"
