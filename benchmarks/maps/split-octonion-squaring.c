/* Long double reference for split octonion squaring, from the map's definition. */
#define OT_REFERENCE ot_reference_split_octonion_squaring
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/split-octonion-squaring/definition.inc"
#include "../reference.inc"
