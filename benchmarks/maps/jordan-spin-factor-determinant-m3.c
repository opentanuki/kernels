/* Long double reference for jordan spin factor determinant for m = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_jordan_spin_factor_determinant_m3
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/jordan-spin-factor-determinant-m3/definition.inc"
#include "../reference.inc"
