/* Long double reference for even Clifford squared norm for p = 0, q = 0, r = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_even_clifford_squared_norm_p0_q0_r3
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/even-clifford-squared-norm-p0-q0-r3/definition.inc"
#include "../reference.inc"
