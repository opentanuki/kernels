/* Long double reference for discrete Hartley transform for n = 5, from the map's definition. */
#define OT_REFERENCE ot_reference_discrete_hartley_transform_n5
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/discrete-hartley-transform-n5/definition.inc"
#include "../reference.inc"
