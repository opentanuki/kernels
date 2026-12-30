/* Long double reference for polynomial multiplication for m = 25, n = 25, from the map's definition. */
#define OT_REFERENCE ot_reference_polynomial_multiplication_m25_n25
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/polynomial-multiplication-m25-n25/definition.inc"
#include "../reference.inc"
