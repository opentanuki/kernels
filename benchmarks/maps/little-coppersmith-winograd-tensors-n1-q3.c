/* Long double reference for little Coppersmith-Winograd tensors for N = 1, q = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_little_coppersmith_winograd_tensors_n1_q3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/little-coppersmith-winograd-tensors-n1-q3/definition.inc"
#include "../reference.inc"
