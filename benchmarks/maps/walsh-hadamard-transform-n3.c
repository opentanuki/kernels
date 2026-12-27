/* Long double reference for Walsh-Hadamard transform for n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_walsh_hadamard_transform_n3
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/walsh-hadamard-transform-n3/definition.inc"
#include "../reference.inc"
