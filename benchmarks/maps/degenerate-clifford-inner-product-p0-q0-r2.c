/* Long double reference for degenerate Clifford inner product for p = 0, q = 0, r = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_degenerate_clifford_inner_product_p0_q0_r2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/degenerate-clifford-inner-product-p0-q0-r2/definition.inc"
#include "../reference.inc"
