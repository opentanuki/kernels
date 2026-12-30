/* Long double reference for bivariate truncated polynomial multiplication for a = 2, b = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_bivariate_truncated_polynomial_multiplication_a2_b1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/bivariate-truncated-polynomial-multiplication-a2-b1/definition.inc"
#include "../reference.inc"
