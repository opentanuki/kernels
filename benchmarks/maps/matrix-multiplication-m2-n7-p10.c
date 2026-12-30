/* Long double reference for matrix multiplication for m = 2, n = 7, p = 10, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_multiplication_m2_n7_p10
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-multiplication-m2-n7-p10/definition.inc"
#include "../reference.inc"
