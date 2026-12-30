/* Long double reference for upper triangular matrix Jordan algebra quadratic representation for n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_triangular_jordan_quadratic_representation_n3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/triangular-jordan-quadratic-representation-n3/definition.inc"
#include "../reference.inc"
