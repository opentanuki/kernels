/* Long double reference for jordan product of symmetric matrices for n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_symmetric_matrix_jordan_product_n3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/symmetric-matrix-jordan-product-n3/definition.inc"
#include "../reference.inc"
