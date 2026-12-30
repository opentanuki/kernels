/* Long double reference for trionion conjugation, from the map's definition. */
#define OT_REFERENCE ot_reference_trionion_conjugation
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/trionion-conjugation/definition.inc"
#include "../reference.inc"
