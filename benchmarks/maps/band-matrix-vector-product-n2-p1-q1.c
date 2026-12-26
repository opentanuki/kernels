/* Long double reference for band matrix-vector product for n = 2, p = 1, q = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_band_matrix_vector_product_n2_p1_q1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/band-matrix-vector-product-n2-p1-q1/definition.inc"
#include "../reference.inc"
