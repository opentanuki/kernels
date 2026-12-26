/* Long double reference for even exterior algebra addition for n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_even_exterior_algebra_addition_n3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/even-exterior-algebra-addition-n3/definition.inc"
#include "../reference.inc"
