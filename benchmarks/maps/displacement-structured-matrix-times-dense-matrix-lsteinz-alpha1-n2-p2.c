/* Long double reference for product of a displacement-structured matrix and a dense matrix for L = steinZ, alpha = 1, n = 2, p = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_displacement_structured_matrix_times_dense_matrix_lsteinz_alpha1_n2_p2
#define OT_INPUTS(X) X(0, x) X(1, y) X(2, z)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/displacement-structured-matrix-times-dense-matrix-lsteinz-alpha1-n2-p2/definition.inc"
#include "../reference.inc"
