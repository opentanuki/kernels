/* Long double reference for rank-three Hermitian Jordan algebra associator for m = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_hermitian_rank_three_jordan_associator_m1
#define OT_INPUTS(X) X(0, x) X(1, y) X(2, z)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hermitian-rank-three-jordan-associator-m1/definition.inc"
#include "../reference.inc"
