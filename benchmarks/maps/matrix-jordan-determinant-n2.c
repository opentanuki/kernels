/* Long double reference for full matrix Jordan algebra determinant for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_jordan_determinant_n2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-jordan-determinant-n2/definition.inc"
#include "../reference.inc"
