/* Long double reference for norton product of the Johnson graphs J(n,2) for n = 5, from the map's definition. */
#define OT_REFERENCE ot_reference_norton_johnson_product_n5
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/norton-johnson-product-n5/definition.inc"
#include "../reference.inc"
