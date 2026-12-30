/* Long double reference for adjoint representation of the general linear group for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_general_linear_group_adjoint_representation_n2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/general-linear-group-adjoint-representation-n2/definition.inc"
#include "../reference.inc"
