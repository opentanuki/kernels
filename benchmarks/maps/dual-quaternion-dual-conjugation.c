/* Long double reference for dual quaternion dual conjugation, from the map's definition. */
#define OT_REFERENCE ot_reference_dual_quaternion_dual_conjugation
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/dual-quaternion-dual-conjugation/definition.inc"
#include "../reference.inc"
