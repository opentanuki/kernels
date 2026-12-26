/* Long double reference for gram product of a diagonal-plus-skew matrix for n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_gram_product_of_a_diagonal_plus_skew_matrix_n3
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/gram-product-of-a-diagonal-plus-skew-matrix-n3/definition.inc"
#include "../reference.inc"
