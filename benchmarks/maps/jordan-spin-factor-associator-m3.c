/* Long double reference for jordan spin factor associator for m = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_jordan_spin_factor_associator_m3
#define OT_INPUTS(X) X(0, x) X(1, y) X(2, z)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/jordan-spin-factor-associator-m3/definition.inc"
#include "../reference.inc"
