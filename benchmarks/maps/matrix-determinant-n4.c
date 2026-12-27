/* Long double reference for matrix determinant for n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_determinant_n4
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-determinant-n4/definition.inc"
#include "../reference.inc"
