/* Long double reference for degenerate Clifford squared bulk norm for p = 0, q = 0, r = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_degenerate_clifford_squared_bulk_norm_p0_q0_r2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/degenerate-clifford-squared-bulk-norm-p0-q0-r2/definition.inc"
#include "../reference.inc"
