/* Long double reference for polynomial multiplication for m = 10, n = 10, from the map's definition. */
#define OT_REFERENCE ot_reference_polynomial_multiplication_m10_n10
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/polynomial-multiplication-m10-n10/definition.inc"
#include "../reference.inc"
