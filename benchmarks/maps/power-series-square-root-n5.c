/* Long double reference for power series square root for n = 5, from the map's definition. */
#define OT_REFERENCE ot_reference_power_series_square_root_n5
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/power-series-square-root-n5/definition.inc"
#include "../reference.inc"
