/* Long double reference for pentarnion inverse, from the map's definition. */
#define OT_REFERENCE ot_reference_pentarnion_inverse
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/pentarnion-inverse/definition.inc"
#include "../reference.inc"
