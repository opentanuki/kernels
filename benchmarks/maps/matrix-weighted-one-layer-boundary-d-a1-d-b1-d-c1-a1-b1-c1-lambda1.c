/* Long double reference for matrix-weighted one-layer boundary of matrix multiplication for D_a = 1, D_b = 1, D_c = 1, a = 1, b = 1, c = 1, lambda = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_weighted_one_layer_boundary_d_a1_d_b1_d_c1_a1_b1_c1_lambda1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-weighted-one-layer-boundary-d-a1-d-b1-d-c1-a1-b1-c1-lambda1/definition.inc"
#include "../reference.inc"
