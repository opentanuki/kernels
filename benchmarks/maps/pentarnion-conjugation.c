/* Long double reference for pentarnion conjugation, from the map's definition. */
#define OT_REFERENCE ot_reference_pentarnion_conjugation
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/pentarnion-conjugation/definition.inc"
#include "../reference.inc"
