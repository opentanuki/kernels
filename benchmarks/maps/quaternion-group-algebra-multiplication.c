/* Long double reference for group algebra multiplication for the quaternion group, from the map's definition. */
#define OT_REFERENCE ot_reference_quaternion_group_algebra_multiplication
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/quaternion-group-algebra-multiplication/definition.inc"
#include "../reference.inc"
