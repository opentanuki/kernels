/* Long double reference for constacyclic convolution for c = 1, n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_constacyclic_convolution_c1_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/constacyclic-convolution-c1-n2/definition.inc"
#include "../reference.inc"
