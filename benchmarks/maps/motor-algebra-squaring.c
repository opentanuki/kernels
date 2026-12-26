/* Long double reference for motor algebra squaring, from the map's definition. */
#define OT_REFERENCE ot_reference_motor_algebra_squaring
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/motor-algebra-squaring/definition.inc"
#include "../reference.inc"
