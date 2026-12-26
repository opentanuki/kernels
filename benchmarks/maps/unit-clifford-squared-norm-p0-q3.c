/* Long double reference for clifford squared norm for p = 0, q = 3 on the unit sphere, from the map's definition. */
#define OT_REFERENCE ot_reference_unit_clifford_squared_norm_p0_q3
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/unit-clifford-squared-norm-p0-q3/definition.inc"
#include "../reference.inc"
