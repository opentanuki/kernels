/* Long double reference for upper triangular matrix commutator for n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_upper_triangular_matrix_commutator_n3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/upper-triangular-matrix-commutator-n3/definition.inc"
#include "../reference.inc"
