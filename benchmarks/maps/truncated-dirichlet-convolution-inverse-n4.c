/* Long double reference for truncated Dirichlet convolution inverse for n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_truncated_dirichlet_convolution_inverse_n4
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/truncated-dirichlet-convolution-inverse-n4/definition.inc"
#include "../reference.inc"
