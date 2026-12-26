/* Long double reference for matrix transpose for n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_transpose_n3
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-transpose-n3/definition.inc"
#include "../reference.inc"
