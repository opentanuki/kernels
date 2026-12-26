/* Long double reference for lie bracket of the Lorentz algebra, from the map's definition. */
#define OT_REFERENCE ot_reference_lorentz_lie_bracket
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/lorentz-lie-bracket/definition.inc"
#include "../reference.inc"
