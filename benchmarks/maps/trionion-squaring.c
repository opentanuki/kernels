/* Long double reference for trionion squaring, from the map's definition. */
#define OT_REFERENCE ot_reference_trionion_squaring
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/trionion-squaring/definition.inc"
#include "../reference.inc"
