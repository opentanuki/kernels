/* Long double reference for constacyclic convolution for c = -1, n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_constacyclic_convolution_c_1_n4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/constacyclic-convolution-c-1-n4/definition.inc"
#include "../reference.inc"
