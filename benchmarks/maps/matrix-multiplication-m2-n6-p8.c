/* Long double reference for matrix multiplication for m = 2, n = 6, p = 8, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_multiplication_m2_n6_p8
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-multiplication-m2-n6-p8/definition.inc"
#include "../reference.inc"
