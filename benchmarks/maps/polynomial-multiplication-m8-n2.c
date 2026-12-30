/* Long double reference for polynomial multiplication for m = 8, n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_polynomial_multiplication_m8_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/polynomial-multiplication-m8-n2/definition.inc"
#include "../reference.inc"
