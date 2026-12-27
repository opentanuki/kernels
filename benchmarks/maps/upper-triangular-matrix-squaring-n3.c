/* Long double reference for upper triangular matrix squaring for n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_upper_triangular_matrix_squaring_n3
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/upper-triangular-matrix-squaring-n3/definition.inc"
#include "../reference.inc"
