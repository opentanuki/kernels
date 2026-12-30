/* Long double reference for mutated matrix algebra commutator for lambda = -1, n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_mutated_matrix_commutator_lambda_1_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/mutated-matrix-commutator-lambda-1-n2/definition.inc"
#include "../reference.inc"
