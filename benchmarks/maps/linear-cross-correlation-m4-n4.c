/* Long double reference for linear cross-correlation for m = 4, n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_linear_cross_correlation_m4_n4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/linear-cross-correlation-m4-n4/definition.inc"
#include "../reference.inc"
