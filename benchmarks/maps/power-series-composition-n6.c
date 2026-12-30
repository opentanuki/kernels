/* Long double reference for power series composition for n = 6, from the map's definition. */
#define OT_REFERENCE ot_reference_power_series_composition_n6
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/power-series-composition-n6/definition.inc"
#include "../reference.inc"
