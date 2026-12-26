/* Long double reference for characteristic polynomial for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_characteristic_polynomial_n2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/characteristic-polynomial-n2/definition.inc"
#include "../reference.inc"
