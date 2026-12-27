/* Long double reference for trionion norm, from the map's definition. */
#define OT_REFERENCE ot_reference_trionion_norm
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/trionion-norm/definition.inc"
#include "../reference.inc"
