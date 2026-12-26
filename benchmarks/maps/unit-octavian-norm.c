/* Long double reference for octavian norm on the unit sphere, from the map's definition. */
#define OT_REFERENCE ot_reference_unit_octavian_norm
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/unit-octavian-norm/definition.inc"
#include "../reference.inc"
