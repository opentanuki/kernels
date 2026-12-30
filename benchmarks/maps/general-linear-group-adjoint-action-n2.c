/* Long double reference for general linear group adjoint action for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_general_linear_group_adjoint_action_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/general-linear-group-adjoint-action-n2/definition.inc"
#include "../reference.inc"
