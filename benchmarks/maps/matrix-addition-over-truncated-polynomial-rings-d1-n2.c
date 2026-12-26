/* Long double reference for matrix addition over truncated polynomial rings for d = 1, n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_addition_over_truncated_polynomial_rings_d1_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-addition-over-truncated-polynomial-rings-d1-n2/definition.inc"
#include "../reference.inc"
