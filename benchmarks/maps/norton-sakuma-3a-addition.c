/* Long double reference for Norton-Sakuma algebra 3A addition, from the map's definition. */
#define OT_REFERENCE ot_reference_norton_sakuma_3a_addition
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/norton-sakuma-3a-addition/definition.inc"
#include "../reference.inc"
