/* Long double reference for spacetime algebra addition, from the map's definition. */
#define OT_REFERENCE ot_reference_spacetime_algebra_addition
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/spacetime-algebra-addition/definition.inc"
#include "../reference.inc"
