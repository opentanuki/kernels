/* Long double reference for matrix multiplication for m = 5, n = 3, p = 5, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_multiplication_m5_n3_p5
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-multiplication-m5-n3-p5/definition.inc"
#include "../reference.inc"
