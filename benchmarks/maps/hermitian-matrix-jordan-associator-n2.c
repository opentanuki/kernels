/* Long double reference for complex Hermitian matrix Jordan algebra associator for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_hermitian_matrix_jordan_associator_n2
#define OT_INPUTS(X) X(0, x) X(1, y) X(2, z)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hermitian-matrix-jordan-associator-n2/definition.inc"
#include "../reference.inc"
