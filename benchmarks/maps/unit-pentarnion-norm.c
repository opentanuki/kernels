/* Long double reference for pentarnion norm on the unit sphere, from the map's definition. */
#define OT_REFERENCE ot_reference_unit_pentarnion_norm
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/unit-pentarnion-norm/definition.inc"
#include "../reference.inc"
