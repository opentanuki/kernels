/* Long double reference for matrix multiplication with fixed sparsity patterns for P = 11.12, Q = 11.21.31.41, a = 1, b = 4, c = 1, r = 1, s = 2, t = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_multiplication_with_fixed_sparsity_patterns_p11_12_q11_21_31_41_a1_b4_c1_r1_s2_t4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-multiplication-with-fixed-sparsity-patterns-p11-12-q11-21-31-41-a1-b4-c1-r1-s2-t4/definition.inc"
#include "../reference.inc"
