/* Long double reference for polynomial multiplication for m = 7, n = 7, from the map's definition. */
#define OT_REFERENCE ot_reference_polynomial_multiplication_m7_n7
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/polynomial-multiplication-m7-n7/definition.inc"
#include "../reference.inc"
