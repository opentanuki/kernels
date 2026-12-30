/* Long double reference for polynomial division with remainder for m = 1, n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_polynomial_division_with_remainder_m1_n3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/polynomial-division-with-remainder-m1-n3/definition.inc"
#include "../reference.inc"
