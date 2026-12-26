/* Long double reference for quaternion rotation matrix on the unit sphere, from the map's definition. */
#define OT_REFERENCE ot_reference_unit_quaternion_rotation_matrix
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/unit-quaternion-rotation-matrix/definition.inc"
#include "../reference.inc"
