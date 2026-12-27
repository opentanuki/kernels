/* Long double reference for truncated Dirichlet convolution squaring for n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_truncated_dirichlet_convolution_squaring_n4
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/truncated-dirichlet-convolution-squaring-n4/definition.inc"
#include "../reference.inc"
