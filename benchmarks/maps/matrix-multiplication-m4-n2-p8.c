/* Long double reference for matrix multiplication for m = 4, n = 2, p = 8, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_multiplication_m4_n2_p8
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-multiplication-m4-n2-p8/definition.inc"
#include "../reference.inc"
