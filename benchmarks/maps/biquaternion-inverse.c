/* Long double reference for biquaternion inverse, from the map's definition. */
#define OT_REFERENCE ot_reference_biquaternion_inverse
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/biquaternion-inverse/definition.inc"
#include "../reference.inc"
