/* Long double reference for spacetime algebra reversion, from the map's definition. */
#define OT_REFERENCE ot_reference_spacetime_algebra_reversion
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/spacetime-algebra-reversion/definition.inc"
#include "../reference.inc"
