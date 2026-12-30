/* Long double reference for sandwich matrix squaring for P = 0.0.0.1, a = 1, b = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_sandwich_matrix_squaring_p0_0_0_1_a1_b4
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/sandwich-matrix-squaring-p0-0-0-1-a1-b4/definition.inc"
#include "../reference.inc"
