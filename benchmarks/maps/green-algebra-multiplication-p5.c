/* Long double reference for green algebra multiplication for cyclic groups of prime order for p = 5, from the map's definition. */
#define OT_REFERENCE ot_reference_green_algebra_multiplication_p5
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/green-algebra-multiplication-p5/definition.inc"
#include "../reference.inc"
