/* Long double reference for polynomial multiplication for m = 3, n = 11, from the map's definition. */
#define OT_REFERENCE ot_reference_polynomial_multiplication_m3_n11
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/polynomial-multiplication-m3-n11/definition.inc"
#include "../reference.inc"
