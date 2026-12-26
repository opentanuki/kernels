/* Long double reference for clifford squaring for p = 0, q = 2 on the unit sphere, from the map's definition. */
#define OT_REFERENCE ot_reference_unit_clifford_squaring_p0_q2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/unit-clifford-squaring-p0-q2/definition.inc"
#include "../reference.inc"
