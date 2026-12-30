/* Long double reference for heisenberg group conjugation for m = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_heisenberg_group_conjugation_m2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/heisenberg-group-conjugation-m2/definition.inc"
#include "../reference.inc"
