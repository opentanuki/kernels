/* Long double reference for rigid motion adjoint action, from the map's definition. */
#define OT_REFERENCE ot_reference_rigid_motion_adjoint_action
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/rigid-motion-adjoint-action/definition.inc"
#include "../reference.inc"
