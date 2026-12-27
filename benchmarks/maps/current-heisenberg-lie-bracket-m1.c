/* Long double reference for current Heisenberg Lie bracket for m = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_current_heisenberg_lie_bracket_m1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/current-heisenberg-lie-bracket-m1/definition.inc"
#include "../reference.inc"
