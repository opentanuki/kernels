/* Long double reference for matrix multiplication over truncated polynomial rings for d = 1, n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_multiplication_over_truncated_polynomials_d1_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-multiplication-over-truncated-polynomials-d1-n2/definition.inc"
#include "../reference.inc"
