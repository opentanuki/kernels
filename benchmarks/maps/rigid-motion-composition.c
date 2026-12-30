/* Long double reference for rigid motion composition, from the map's definition. */
#define OT_REFERENCE ot_reference_rigid_motion_composition
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/rigid-motion-composition/definition.inc"
#include "../reference.inc"
