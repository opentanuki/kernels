/* Long double reference for linear cross-correlation for m = 2, n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_linear_cross_correlation_m2_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/linear-cross-correlation-m2-n2/definition.inc"
#include "../reference.inc"
