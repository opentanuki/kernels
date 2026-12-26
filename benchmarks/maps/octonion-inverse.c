/* Long double reference for octonion inverse, from the map's definition. */
#define OT_REFERENCE ot_reference_octonion_inverse
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/octonion-inverse/definition.inc"
#include "../reference.inc"
