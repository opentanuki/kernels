/* Long double reference for lie bracket of su(2), from the map's definition. */
#define OT_REFERENCE ot_reference_su2_lie_bracket
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/su2-lie-bracket/definition.inc"
#include "../reference.inc"
