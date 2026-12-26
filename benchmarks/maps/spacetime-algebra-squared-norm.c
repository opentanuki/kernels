/* Long double reference for spacetime algebra squared norm, from the map's definition. */
#define OT_REFERENCE ot_reference_spacetime_algebra_squared_norm
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/spacetime-algebra-squared-norm/definition.inc"
#include "../reference.inc"
