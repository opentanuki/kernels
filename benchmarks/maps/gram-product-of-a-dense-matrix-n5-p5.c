/* Long double reference for gram product of a dense matrix for n = 5, p = 5, from the map's definition. */
#define OT_REFERENCE ot_reference_gram_product_of_a_dense_matrix_n5_p5
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/gram-product-of-a-dense-matrix-n5-p5/definition.inc"
#include "../reference.inc"
