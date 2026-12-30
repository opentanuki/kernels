/* Long double reference for hurwitz quaternion trace, from the map's definition. */
#define OT_REFERENCE ot_reference_hurwitz_quaternion_trace
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hurwitz-quaternion-trace/definition.inc"
#include "../reference.inc"
