/* Long double reference for trionion inverse, from the map's definition. */
#define OT_REFERENCE ot_reference_trionion_inverse
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/trionion-inverse/definition.inc"
#include "../reference.inc"
