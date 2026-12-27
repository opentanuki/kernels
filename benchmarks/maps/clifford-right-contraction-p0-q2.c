/* Long double reference for clifford right contraction for p = 0, q = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_clifford_right_contraction_p0_q2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/clifford-right-contraction-p0-q2/definition.inc"
#include "../reference.inc"
