/* Long double reference for product of two diagonal-plus-skew matrices for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_product_of_two_diagonal_plus_skew_matrices_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/product-of-two-diagonal-plus-skew-matrices-n2/definition.inc"
#include "../reference.inc"
