/* Long double reference for clifford commutator for p = 0, q = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_clifford_commutator_p0_q3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/clifford-commutator-p0-q3/definition.inc"
#include "../reference.inc"
