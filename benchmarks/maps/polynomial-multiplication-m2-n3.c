/* Long double reference for polynomial multiplication for m = 2, n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_polynomial_multiplication_m2_n3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/polynomial-multiplication-m2-n3/definition.inc"
#include "../reference.inc"
