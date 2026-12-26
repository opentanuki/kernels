/* Long double reference for heisenberg Lie bracket for m = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_heisenberg_lie_bracket_m3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/heisenberg-lie-bracket-m3/definition.inc"
#include "../reference.inc"
