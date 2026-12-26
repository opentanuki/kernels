/* Long double reference for Cayley-Dickson squaring for n = 4 on the unit sphere, from the map's definition. */
#define OT_REFERENCE ot_reference_unit_cayley_dickson_squaring_n4
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/unit-cayley-dickson-squaring-n4/definition.inc"
#include "../reference.inc"
