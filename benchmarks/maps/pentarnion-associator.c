/* Long double reference for pentarnion associator, from the map's definition. */
#define OT_REFERENCE ot_reference_pentarnion_associator
#define OT_INPUTS(X) X(0, x) X(1, y) X(2, z)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/pentarnion-associator/definition.inc"
#include "../reference.inc"
