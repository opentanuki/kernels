/* Long double reference for band matrix multiplication for n = 2, p = 0, q = 0, r = 1, s = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_band_matrix_multiplication_n2_p0_q0_r1_s1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/band-matrix-multiplication-n2-p0-q0-r1-s1/definition.inc"
#include "../reference.inc"
