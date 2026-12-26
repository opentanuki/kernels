/* Long double reference for quaternion Hermitian matrix Jordan algebra addition for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_quaternion_hermitian_matrix_jordan_addition_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/quaternion-hermitian-matrix-jordan-addition-n2/definition.inc"
#include "../reference.inc"
