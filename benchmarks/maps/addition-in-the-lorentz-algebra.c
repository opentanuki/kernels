/* Long double reference for addition in the Lorentz algebra, from the map's definition. */
#define OT_REFERENCE ot_reference_addition_in_the_lorentz_algebra
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/addition-in-the-lorentz-algebra/definition.inc"
#include "../reference.inc"
