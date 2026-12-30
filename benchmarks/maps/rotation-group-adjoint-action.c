/* Long double reference for rotation group adjoint action, from the map's definition. */
#define OT_REFERENCE ot_reference_rotation_group_adjoint_action
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/rotation-group-adjoint-action/definition.inc"
#include "../reference.inc"
