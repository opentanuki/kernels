/* Long double reference for heisenberg Lie algebra addition for m = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_heisenberg_lie_algebra_addition_m4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/heisenberg-lie-algebra-addition-m4/definition.inc"
#include "../reference.inc"
