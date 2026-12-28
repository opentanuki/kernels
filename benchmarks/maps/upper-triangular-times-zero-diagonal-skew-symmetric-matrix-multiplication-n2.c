/* Long double reference for upper triangular times zero-diagonal skew-symmetric matrix multiplication for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_upper_triangular_times_zero_diagonal_skew_symmetric_matrix_multiplication_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/upper-triangular-times-zero-diagonal-skew-symmetric-matrix-multiplication-n2/definition.inc"
#include "../reference.inc"
