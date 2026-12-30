/* Long double reference for cayley transform for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_cayley_transform_n2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/cayley-transform-n2/definition.inc"
#include "../reference.inc"
