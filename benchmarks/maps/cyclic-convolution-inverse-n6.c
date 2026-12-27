/* Long double reference for cyclic convolution inverse for n = 6, from the map's definition. */
#define OT_REFERENCE ot_reference_cyclic_convolution_inverse_n6
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/cyclic-convolution-inverse-n6/definition.inc"
#include "../reference.inc"
