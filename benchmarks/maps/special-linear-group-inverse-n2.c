/* Long double reference for special linear group inverse for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_special_linear_group_inverse_n2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/special-linear-group-inverse-n2/definition.inc"
#include "../reference.inc"
