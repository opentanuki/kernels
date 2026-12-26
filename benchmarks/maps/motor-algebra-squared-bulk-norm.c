/* Long double reference for motor algebra squared bulk norm, from the map's definition. */
#define OT_REFERENCE ot_reference_motor_algebra_squared_bulk_norm
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/motor-algebra-squared-bulk-norm/definition.inc"
#include "../reference.inc"
