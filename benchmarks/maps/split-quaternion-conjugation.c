/* Long double reference for split-quaternion conjugation, from the map's definition. */
#define OT_REFERENCE ot_reference_split_quaternion_conjugation
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/split-quaternion-conjugation/definition.inc"
#include "../reference.inc"
