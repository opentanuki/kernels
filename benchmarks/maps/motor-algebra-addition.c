/* Long double reference for motor algebra addition, from the map's definition. */
#define OT_REFERENCE ot_reference_motor_algebra_addition
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/motor-algebra-addition/definition.inc"
#include "../reference.inc"
