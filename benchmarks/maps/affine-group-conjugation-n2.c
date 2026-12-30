/* Long double reference for affine group conjugation for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_affine_group_conjugation_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/affine-group-conjugation-n2/definition.inc"
#include "../reference.inc"
