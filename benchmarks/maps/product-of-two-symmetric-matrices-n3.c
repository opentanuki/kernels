/* Long double reference for product of two symmetric matrices for n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_product_of_two_symmetric_matrices_n3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/product-of-two-symmetric-matrices-n3/definition.inc"
#include "../reference.inc"
