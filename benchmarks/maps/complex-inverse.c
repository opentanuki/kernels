/* Long double reference for complex inverse, from the map's definition. */
#define OT_REFERENCE ot_reference_complex_inverse
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/complex-inverse/definition.inc"
#include "../reference.inc"
