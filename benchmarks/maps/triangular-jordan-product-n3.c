/* Long double reference for jordan product of upper triangular matrices for n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_triangular_jordan_product_n3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/triangular-jordan-product-n3/definition.inc"
#include "../reference.inc"
