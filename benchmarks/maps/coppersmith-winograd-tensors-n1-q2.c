/* Long double reference for Coppersmith-Winograd tensors for N = 1, q = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_coppersmith_winograd_tensors_n1_q2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/coppersmith-winograd-tensors-n1-q2/definition.inc"
#include "../reference.inc"
