/* Long double reference for product of two zero-diagonal skew-symmetric matrices for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_product_of_two_zero_diagonal_skew_symmetric_matrices_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/product-of-two-zero-diagonal-skew-symmetric-matrices-n2/definition.inc"
#include "../reference.inc"
