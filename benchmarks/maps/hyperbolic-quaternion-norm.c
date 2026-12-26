/* Long double reference for hyperbolic quaternion norm, from the map's definition. */
#define OT_REFERENCE ot_reference_hyperbolic_quaternion_norm
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hyperbolic-quaternion-norm/definition.inc"
#include "../reference.inc"
