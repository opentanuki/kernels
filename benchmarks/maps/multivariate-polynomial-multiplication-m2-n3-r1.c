/* Long double reference for multivariate polynomial multiplication for m = 2, n = 3, r = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_multivariate_polynomial_multiplication_m2_n3_r1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/multivariate-polynomial-multiplication-m2-n3-r1/definition.inc"
#include "../reference.inc"
