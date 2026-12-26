/* Long double reference for spacetime algebra squared norm on the unit sphere, from the map's definition. */
#define OT_REFERENCE ot_reference_unit_spacetime_algebra_squared_norm
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/unit-spacetime-algebra-squared-norm/definition.inc"
#include "../reference.inc"
