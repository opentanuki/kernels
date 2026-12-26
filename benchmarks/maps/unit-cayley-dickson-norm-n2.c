/* Long double reference for Cayley-Dickson norm for n = 2 on the unit sphere, from the map's definition. */
#define OT_REFERENCE ot_reference_unit_cayley_dickson_norm_n2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/unit-cayley-dickson-norm-n2/definition.inc"
#include "../reference.inc"
