/* Long double reference for rotation group multiplication, from the map's definition. */
#define OT_REFERENCE ot_reference_rotation_group_multiplication
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/rotation-group-multiplication/definition.inc"
#include "../reference.inc"
