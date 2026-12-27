/* Long double reference for one-layer boundary of matrix multiplication for a = 1, b = 1, c = 1, lambda = 0, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_multiplication_one_layer_boundary_a1_b1_c1_lambda0
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-multiplication-one-layer-boundary-a1-b1-c1-lambda0/definition.inc"
#include "../reference.inc"
