/* Long double reference for truncated Dirichlet convolution for n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_truncated_dirichlet_convolution_n4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/truncated-dirichlet-convolution-n4/definition.inc"
#include "../reference.inc"
