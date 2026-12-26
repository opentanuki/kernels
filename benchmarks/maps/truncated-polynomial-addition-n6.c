/* Long double reference for truncated polynomial addition for n = 6, from the map's definition. */
#define OT_REFERENCE ot_reference_truncated_polynomial_addition_n6
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/truncated-polynomial-addition-n6/definition.inc"
#include "../reference.inc"
