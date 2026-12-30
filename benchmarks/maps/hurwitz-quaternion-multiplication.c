/* Long double reference for hurwitz quaternion multiplication, from the map's definition. */
#define OT_REFERENCE ot_reference_hurwitz_quaternion_multiplication
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hurwitz-quaternion-multiplication/definition.inc"
#include "../reference.inc"
