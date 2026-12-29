/* Long double reference for matrix multiplication for m = 3, n = 5, p = 9, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_multiplication_m3_n5_p9
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-multiplication-m3-n5-p9/definition.inc"
#include "../reference.inc"
