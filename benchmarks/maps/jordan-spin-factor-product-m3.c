/* Long double reference for jordan product of the spin factors for m = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_jordan_spin_factor_product_m3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/jordan-spin-factor-product-m3/definition.inc"
#include "../reference.inc"
