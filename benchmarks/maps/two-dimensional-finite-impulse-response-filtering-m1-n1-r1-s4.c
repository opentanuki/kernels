/* Long double reference for two-dimensional finite impulse response filtering for m = 1, n = 1, r = 1, s = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_two_dimensional_finite_impulse_response_filtering_m1_n1_r1_s4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/two-dimensional-finite-impulse-response-filtering-m1-n1-r1-s4/definition.inc"
#include "../reference.inc"
