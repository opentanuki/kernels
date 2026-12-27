/* Long double reference for trionion multiplication, from the map's definition. */
#define OT_REFERENCE ot_reference_trionion_multiplication
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/trionion-multiplication/definition.inc"
#include "../reference.inc"
