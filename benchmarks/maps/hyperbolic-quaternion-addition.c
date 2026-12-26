/* Long double reference for hyperbolic quaternion addition, from the map's definition. */
#define OT_REFERENCE ot_reference_hyperbolic_quaternion_addition
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hyperbolic-quaternion-addition/definition.inc"
#include "../reference.inc"
