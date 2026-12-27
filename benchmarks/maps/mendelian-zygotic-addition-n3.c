/* Long double reference for mendelian zygotic algebra addition for n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_mendelian_zygotic_addition_n3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/mendelian-zygotic-addition-n3/definition.inc"
#include "../reference.inc"
