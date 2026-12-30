/* Long double reference for polynomial multiplication for m = 15, n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_polynomial_multiplication_m15_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/polynomial-multiplication-m15-n2/definition.inc"
#include "../reference.inc"
