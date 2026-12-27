/* Long double reference for constacyclic convolution addition for c = -1, n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_constacyclic_convolution_addition_c_1_n4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/constacyclic-convolution-addition-c-1-n4/definition.inc"
#include "../reference.inc"
