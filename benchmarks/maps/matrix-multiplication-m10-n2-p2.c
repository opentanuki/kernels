/* Long double reference for matrix multiplication for m = 10, n = 2, p = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_multiplication_m10_n2_p2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-multiplication-m10-n2-p2/definition.inc"
#include "../reference.inc"
