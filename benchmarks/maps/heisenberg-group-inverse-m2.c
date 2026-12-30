/* Long double reference for heisenberg group inverse for m = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_heisenberg_group_inverse_m2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/heisenberg-group-inverse-m2/definition.inc"
#include "../reference.inc"
