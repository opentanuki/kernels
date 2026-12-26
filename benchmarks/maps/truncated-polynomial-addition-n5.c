/* Long double reference for truncated polynomial addition for n = 5, from the map's definition. */
#define OT_REFERENCE ot_reference_truncated_polynomial_addition_n5
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/truncated-polynomial-addition-n5/definition.inc"
#include "../reference.inc"
