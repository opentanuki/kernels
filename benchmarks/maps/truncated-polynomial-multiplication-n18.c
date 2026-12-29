/* Long double reference for truncated polynomial multiplication for n = 18, from the map's definition. */
#define OT_REFERENCE ot_reference_truncated_polynomial_multiplication_n18
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/truncated-polynomial-multiplication-n18/definition.inc"
#include "../reference.inc"
