/* Long double reference for polynomial multiplication for m = 2, n = 32, from the map's definition. */
#define OT_REFERENCE ot_reference_polynomial_multiplication_m2_n32
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/polynomial-multiplication-m2-n32/definition.inc"
#include "../reference.inc"
