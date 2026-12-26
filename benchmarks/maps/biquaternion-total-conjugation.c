/* Long double reference for biquaternion total conjugation, from the map's definition. */
#define OT_REFERENCE ot_reference_biquaternion_total_conjugation
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/biquaternion-total-conjugation/definition.inc"
#include "../reference.inc"
