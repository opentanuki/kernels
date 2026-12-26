/* Long double reference for addition in sl₂, from the map's definition. */
#define OT_REFERENCE ot_reference_addition_in_sl2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/addition-in-sl2/definition.inc"
#include "../reference.inc"
