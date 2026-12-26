/* Long double reference for jordan spin factor addition for m = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_jordan_spin_factor_addition_m3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/jordan-spin-factor-addition-m3/definition.inc"
#include "../reference.inc"
