/* Long double reference for biquaternion squaring, from the map's definition. */
#define OT_REFERENCE ot_reference_biquaternion_squaring
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/biquaternion-squaring/definition.inc"
#include "../reference.inc"
