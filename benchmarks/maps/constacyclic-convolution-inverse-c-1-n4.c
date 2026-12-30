/* Long double reference for constacyclic convolution inverse for c = -1, n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_constacyclic_convolution_inverse_c_1_n4
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/constacyclic-convolution-inverse-c-1-n4/definition.inc"
#include "../reference.inc"
