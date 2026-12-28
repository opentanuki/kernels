/* Long double reference for degenerate Clifford sandwich product for p = 0, q = 0, r = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_degenerate_clifford_sandwich_product_p0_q0_r3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/degenerate-clifford-sandwich-product-p0-q0-r3/definition.inc"
#include "../reference.inc"
