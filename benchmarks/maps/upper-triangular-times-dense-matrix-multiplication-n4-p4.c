/* Long double reference for upper triangular times dense matrix multiplication for n = 4, p = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_upper_triangular_times_dense_matrix_multiplication_n4_p4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/upper-triangular-times-dense-matrix-multiplication-n4-p4/definition.inc"
#include "../reference.inc"
