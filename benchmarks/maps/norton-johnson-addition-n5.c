/* Long double reference for johnson graph Norton algebra addition for n = 5, from the map's definition. */
#define OT_REFERENCE ot_reference_norton_johnson_addition_n5
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/norton-johnson-addition-n5/definition.inc"
#include "../reference.inc"
