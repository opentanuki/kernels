/* Long double reference for bernstein algebra B(m, β) addition for m = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_bernstein_algebra_addition_m2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/bernstein-algebra-addition-m2/definition.inc"
#include "../reference.inc"
