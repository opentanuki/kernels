/* Long double reference for split octonion addition, from the map's definition. */
#define OT_REFERENCE ot_reference_split_octonion_addition
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/split-octonion-addition/definition.inc"
#include "../reference.inc"
