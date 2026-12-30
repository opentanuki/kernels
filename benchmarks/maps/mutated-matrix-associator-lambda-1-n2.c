/* Long double reference for mutated matrix algebra associator for lambda = -1, n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_mutated_matrix_associator_lambda_1_n2
#define OT_INPUTS(X) X(0, x) X(1, y) X(2, z)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/mutated-matrix-associator-lambda-1-n2/definition.inc"
#include "../reference.inc"
