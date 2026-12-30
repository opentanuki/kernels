/* Long double reference for discrete Hartley transform for n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_discrete_hartley_transform_n4
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/discrete-hartley-transform-n4/definition.inc"
#include "../reference.inc"
