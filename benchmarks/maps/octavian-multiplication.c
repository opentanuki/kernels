/* Long double reference for octavian multiplication, from the map's definition. */
#define OT_REFERENCE ot_reference_octavian_multiplication
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/octavian-multiplication/definition.inc"
#include "../reference.inc"
