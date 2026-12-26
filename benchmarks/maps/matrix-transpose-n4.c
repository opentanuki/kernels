/* Long double reference for matrix transpose for n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_transpose_n4
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-transpose-n4/definition.inc"
#include "../reference.inc"
