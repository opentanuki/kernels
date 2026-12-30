/* Long double reference for special linear group conjugation for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_special_linear_group_conjugation_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/special-linear-group-conjugation-n2/definition.inc"
#include "../reference.inc"
