/* Long double reference for addition in su(3), from the map's definition. */
#define OT_REFERENCE ot_reference_addition_in_su3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/addition-in-su3/definition.inc"
#include "../reference.inc"
