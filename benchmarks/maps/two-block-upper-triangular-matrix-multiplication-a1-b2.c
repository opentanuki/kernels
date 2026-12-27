/* Long double reference for two-block upper triangular matrix multiplication for a = 1, b = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_two_block_upper_triangular_matrix_multiplication_a1_b2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/two-block-upper-triangular-matrix-multiplication-a1-b2/definition.inc"
#include "../reference.inc"
