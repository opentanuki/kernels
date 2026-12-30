/* Long double reference for polynomial multiplication for m = 14, n = 14, from the map's definition. */
#define OT_REFERENCE ot_reference_polynomial_multiplication_m14_n14
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/polynomial-multiplication-m14-n14/definition.inc"
#include "../reference.inc"
