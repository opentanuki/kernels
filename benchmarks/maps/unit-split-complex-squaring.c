/* Long double reference for split-complex squaring on the unit sphere, from the map's definition. */
#define OT_REFERENCE ot_reference_unit_split_complex_squaring
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/unit-split-complex-squaring/definition.inc"
#include "../reference.inc"
