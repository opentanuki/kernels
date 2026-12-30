/* Long double reference for polynomial interpolation for n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_polynomial_interpolation_n4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/polynomial-interpolation-n4/definition.inc"
#include "../reference.inc"
