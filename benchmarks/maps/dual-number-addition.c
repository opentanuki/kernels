/* Long double reference for dual number addition, from the map's definition. */
#define OT_REFERENCE ot_reference_dual_number_addition
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/dual-number-addition/definition.inc"
#include "../reference.inc"
