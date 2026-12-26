/* Long double reference for degenerate Clifford addition for p = 0, q = 0, r = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_degenerate_clifford_addition_p0_q0_r4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/degenerate-clifford-addition-p0-q0-r4/definition.inc"
#include "../reference.inc"
