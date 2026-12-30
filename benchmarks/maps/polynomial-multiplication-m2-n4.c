/* Long double reference for polynomial multiplication for m = 2, n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_polynomial_multiplication_m2_n4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/polynomial-multiplication-m2-n4/definition.inc"
#include "../reference.inc"
