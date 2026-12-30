/* Long double reference for unitriangular group conjugation for n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_unitriangular_group_conjugation_n4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/unitriangular-group-conjugation-n4/definition.inc"
#include "../reference.inc"
