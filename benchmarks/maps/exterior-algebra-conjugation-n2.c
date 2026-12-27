/* Long double reference for exterior algebra conjugation for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_exterior_algebra_conjugation_n2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/exterior-algebra-conjugation-n2/definition.inc"
#include "../reference.inc"
