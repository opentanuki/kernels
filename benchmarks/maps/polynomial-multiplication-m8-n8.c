/* Long double reference for polynomial multiplication for m = 8, n = 8, from the map's definition. */
#define OT_REFERENCE ot_reference_polynomial_multiplication_m8_n8
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/polynomial-multiplication-m8-n8/definition.inc"
#include "../reference.inc"
