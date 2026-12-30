/* Long double reference for polynomial multiplication for m = 4, n = 17, from the map's definition. */
#define OT_REFERENCE ot_reference_polynomial_multiplication_m4_n17
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/polynomial-multiplication-m4-n17/definition.inc"
#include "../reference.inc"
