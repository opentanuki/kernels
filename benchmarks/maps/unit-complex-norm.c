/* Long double reference for complex norm on the unit sphere, from the map's definition. */
#define OT_REFERENCE ot_reference_unit_complex_norm
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/unit-complex-norm/definition.inc"
#include "../reference.inc"
