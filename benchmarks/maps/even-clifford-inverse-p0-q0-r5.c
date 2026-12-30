/* Long double reference for even Clifford inverse for p = 0, q = 0, r = 5, from the map's definition. */
#define OT_REFERENCE ot_reference_even_clifford_inverse_p0_q0_r5
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/even-clifford-inverse-p0-q0-r5/definition.inc"
#include "../reference.inc"
