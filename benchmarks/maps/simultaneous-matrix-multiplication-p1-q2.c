/* Long double reference for simultaneous square matrix multiplication for p = 1, q = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_simultaneous_matrix_multiplication_p1_q2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/simultaneous-matrix-multiplication-p1-q2/definition.inc"
#include "../reference.inc"
