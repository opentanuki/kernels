/* Long double reference for degenerate Clifford squaring for p = 0, q = 0, r = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_degenerate_clifford_squaring_p0_q0_r3
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/degenerate-clifford-squaring-p0-q0-r3/definition.inc"
#include "../reference.inc"
