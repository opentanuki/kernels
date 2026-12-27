/* Long double reference for characteristic polynomial for n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_characteristic_polynomial_n4
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/characteristic-polynomial-n4/definition.inc"
#include "../reference.inc"
