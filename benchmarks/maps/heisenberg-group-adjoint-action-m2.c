/* Long double reference for heisenberg group adjoint action for m = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_heisenberg_group_adjoint_action_m2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/heisenberg-group-adjoint-action-m2/definition.inc"
#include "../reference.inc"
