/* Long double reference for lie bracket of so(3), from the map's definition. */
#define OT_REFERENCE ot_reference_so3_lie_bracket
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/so3-lie-bracket/definition.inc"
#include "../reference.inc"
