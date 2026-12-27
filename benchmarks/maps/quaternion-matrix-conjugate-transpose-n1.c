/* Long double reference for quaternion matrix conjugate transpose for n = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_quaternion_matrix_conjugate_transpose_n1
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/quaternion-matrix-conjugate-transpose-n1/definition.inc"
#include "../reference.inc"
