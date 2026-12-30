/* Long double reference for hankel matrix-vector product for m = 20, n = 20, from the map's definition. */
#define OT_REFERENCE ot_reference_hankel_matrix_vector_product_m20_n20
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hankel-matrix-vector-product-m20-n20/definition.inc"
#include "../reference.inc"
