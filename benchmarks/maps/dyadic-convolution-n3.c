/* Long double reference for dyadic convolution for n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_dyadic_convolution_n3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/dyadic-convolution-n3/definition.inc"
#include "../reference.inc"
