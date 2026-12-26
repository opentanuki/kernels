/* Long double reference for split-complex squaring, from the map's definition. */
#define OT_REFERENCE ot_reference_split_complex_squaring
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/split-complex-squaring/definition.inc"
#include "../reference.inc"
