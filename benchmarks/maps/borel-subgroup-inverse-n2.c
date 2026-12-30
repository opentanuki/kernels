/* Long double reference for borel subgroup inverse for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_borel_subgroup_inverse_n2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/borel-subgroup-inverse-n2/definition.inc"
#include "../reference.inc"
