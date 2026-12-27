/* Long double reference for Walsh-Hadamard transform for n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_walsh_hadamard_transform_n4
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/walsh-hadamard-transform-n4/definition.inc"
#include "../reference.inc"
