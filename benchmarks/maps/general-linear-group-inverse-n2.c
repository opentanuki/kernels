/* Long double reference for general linear group inverse for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_general_linear_group_inverse_n2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/general-linear-group-inverse-n2/definition.inc"
#include "../reference.inc"
