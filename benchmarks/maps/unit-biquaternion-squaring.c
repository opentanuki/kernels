/* Long double reference for biquaternion squaring on the unit sphere, from the map's definition. */
#define OT_REFERENCE ot_reference_unit_biquaternion_squaring
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/unit-biquaternion-squaring/definition.inc"
#include "../reference.inc"
