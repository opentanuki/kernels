/* Long double reference for discrete sine transform of type II for n = 8, from the map's definition. */
#define OT_REFERENCE ot_reference_discrete_sine_transform_ii_n8
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/discrete-sine-transform-ii-n8/definition.inc"
#include "../reference.inc"
