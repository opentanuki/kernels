/* Long double reference for sandwich matrix addition for a = 1, b = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_sandwich_matrix_addition_a1_b4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/sandwich-matrix-addition-a1-b4/definition.inc"
#include "../reference.inc"
