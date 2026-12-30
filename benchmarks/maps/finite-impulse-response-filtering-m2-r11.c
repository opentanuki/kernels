/* Long double reference for finite impulse response filtering for m = 2, r = 11, from the map's definition. */
#define OT_REFERENCE ot_reference_finite_impulse_response_filtering_m2_r11
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/finite-impulse-response-filtering-m2-r11/definition.inc"
#include "../reference.inc"
