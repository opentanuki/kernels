/* Long double reference for multicomplex norm for n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_multicomplex_norm_n3
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/multicomplex-norm-n3/definition.inc"
#include "../reference.inc"
