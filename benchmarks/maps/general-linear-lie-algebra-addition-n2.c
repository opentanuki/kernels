/* Long double reference for general linear Lie algebra addition for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_general_linear_lie_algebra_addition_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/general-linear-lie-algebra-addition-n2/definition.inc"
#include "../reference.inc"
