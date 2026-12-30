/* Long double reference for matrix multiplication for m = 3, n = 6, p = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_multiplication_m3_n6_p3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-multiplication-m3-n6-p3/definition.inc"
#include "../reference.inc"
