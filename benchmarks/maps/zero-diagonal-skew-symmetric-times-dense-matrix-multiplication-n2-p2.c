/* Long double reference for zero-diagonal skew-symmetric times dense matrix multiplication for n = 2, p = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_zero_diagonal_skew_symmetric_times_dense_matrix_multiplication_n2_p2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/zero-diagonal-skew-symmetric-times-dense-matrix-multiplication-n2-p2/definition.inc"
#include "../reference.inc"
