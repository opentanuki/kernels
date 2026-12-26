/* Long double reference for SU(2) adjoint action, from the map's definition. */
#define OT_REFERENCE ot_reference_su2_adjoint_action
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/su2-adjoint-action/definition.inc"
#include "../reference.inc"
