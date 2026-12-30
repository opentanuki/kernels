/* Long double reference for finite impulse response filtering for m = 8, r = 8, from the map's definition. */
#define OT_REFERENCE ot_reference_finite_impulse_response_filtering_m8_r8
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/finite-impulse-response-filtering-m8-r8/definition.inc"
#include "../reference.inc"
