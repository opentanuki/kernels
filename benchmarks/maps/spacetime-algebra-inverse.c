/* Long double reference for spacetime algebra inverse, from the map's definition. */
#define OT_REFERENCE ot_reference_spacetime_algebra_inverse
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/spacetime-algebra-inverse/definition.inc"
#include "../reference.inc"
