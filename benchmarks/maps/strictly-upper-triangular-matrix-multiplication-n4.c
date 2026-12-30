/* Long double reference for strictly upper triangular matrix multiplication for n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_strictly_upper_triangular_matrix_multiplication_n4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/strictly-upper-triangular-matrix-multiplication-n4/definition.inc"
#include "../reference.inc"
