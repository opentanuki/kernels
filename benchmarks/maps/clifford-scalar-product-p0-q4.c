/* Long double reference for clifford scalar product for p = 0, q = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_clifford_scalar_product_p0_q4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/clifford-scalar-product-p0-q4/definition.inc"
#include "../reference.inc"
