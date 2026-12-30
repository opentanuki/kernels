/* Long double reference for unitary group conjugation for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_unitary_group_conjugation_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/unitary-group-conjugation-n2/definition.inc"
#include "../reference.inc"
