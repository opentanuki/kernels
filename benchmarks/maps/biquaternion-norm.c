/* Long double reference for biquaternion norm, from the map's definition. */
#define OT_REFERENCE ot_reference_biquaternion_norm
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/biquaternion-norm/definition.inc"
#include "../reference.inc"
