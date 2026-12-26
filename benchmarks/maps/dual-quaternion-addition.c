/* Long double reference for dual quaternion addition, from the map's definition. */
#define OT_REFERENCE ot_reference_dual_quaternion_addition
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/dual-quaternion-addition/definition.inc"
#include "../reference.inc"
