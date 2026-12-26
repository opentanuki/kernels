/* Long double reference for pentarnion squaring, from the map's definition. */
#define OT_REFERENCE ot_reference_pentarnion_squaring
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/pentarnion-squaring/definition.inc"
#include "../reference.inc"
