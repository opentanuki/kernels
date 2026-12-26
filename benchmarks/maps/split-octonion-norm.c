/* Long double reference for split octonion norm, from the map's definition. */
#define OT_REFERENCE ot_reference_split_octonion_norm
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/split-octonion-norm/definition.inc"
#include "../reference.inc"
