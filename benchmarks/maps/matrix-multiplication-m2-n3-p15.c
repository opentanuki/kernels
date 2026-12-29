/* Long double reference for matrix multiplication for m = 2, n = 3, p = 15, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_multiplication_m2_n3_p15
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-multiplication-m2-n3-p15/definition.inc"
#include "../reference.inc"
