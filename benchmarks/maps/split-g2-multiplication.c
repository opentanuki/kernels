/* Long double reference for split G2 multiplication, from the map's definition. */
#define OT_REFERENCE ot_reference_split_g2_multiplication
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/split-g2-multiplication/definition.inc"
#include "../reference.inc"
