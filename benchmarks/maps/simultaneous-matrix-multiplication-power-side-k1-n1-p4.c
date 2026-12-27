/* Long double reference for simultaneous multiplication of matrices whose side is a power for k = 1, n = 1, p = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_simultaneous_matrix_multiplication_power_side_k1_n1_p4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/simultaneous-matrix-multiplication-power-side-k1-n1-p4/definition.inc"
#include "../reference.inc"
