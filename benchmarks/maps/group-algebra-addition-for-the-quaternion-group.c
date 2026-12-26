/* Long double reference for group algebra addition for the quaternion group, from the map's definition. */
#define OT_REFERENCE ot_reference_group_algebra_addition_for_the_quaternion_group
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/group-algebra-addition-for-the-quaternion-group/definition.inc"
#include "../reference.inc"
