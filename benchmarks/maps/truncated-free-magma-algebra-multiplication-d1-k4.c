/* Long double reference for truncated free magma algebra multiplication for d = 1, k = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_truncated_free_magma_algebra_multiplication_d1_k4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/truncated-free-magma-algebra-multiplication-d1-k4/definition.inc"
#include "../reference.inc"
