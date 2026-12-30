/* Long double reference for power series power for alpha = -1, n = 5, from the map's definition. */
#define OT_REFERENCE ot_reference_power_series_power_alpha_1_n5
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/power-series-power-alpha-1-n5/definition.inc"
#include "../reference.inc"
