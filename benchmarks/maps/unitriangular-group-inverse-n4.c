/* Long double reference for unitriangular group inverse for n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_unitriangular_group_inverse_n4
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/unitriangular-group-inverse-n4/definition.inc"
#include "../reference.inc"
