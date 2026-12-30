/* Long double reference for truncated polynomial multiplication for n = 20, from the map's definition. */
#define OT_REFERENCE ot_reference_truncated_polynomial_multiplication_n20
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/truncated-polynomial-multiplication-n20/definition.inc"
#include "../reference.inc"
