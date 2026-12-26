/* Long double reference for octonion associator, from the map's definition. */
#define OT_REFERENCE ot_reference_octonion_associator
#define OT_INPUTS(X) X(0, x) X(1, y) X(2, z)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/octonion-associator/definition.inc"
#include "../reference.inc"
