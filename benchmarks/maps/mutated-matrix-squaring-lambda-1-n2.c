/* Long double reference for mutated matrix algebra squaring for lambda = -1, n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_mutated_matrix_squaring_lambda_1_n2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/mutated-matrix-squaring-lambda-1-n2/definition.inc"
#include "../reference.inc"
