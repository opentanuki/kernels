/* Long double reference for hyperbolic quaternion conjugation, from the map's definition. */
#define OT_REFERENCE ot_reference_hyperbolic_quaternion_conjugation
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hyperbolic-quaternion-conjugation/definition.inc"
#include "../reference.inc"
