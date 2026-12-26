/* Long double reference for split-quaternion norm on the unit sphere, from the map's definition. */
#define OT_REFERENCE ot_reference_unit_split_quaternion_norm
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/unit-split-quaternion-norm/definition.inc"
#include "../reference.inc"
