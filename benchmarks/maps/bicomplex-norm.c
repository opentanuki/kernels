/* Long double reference for bicomplex norm, from the map's definition. */
#define OT_REFERENCE ot_reference_bicomplex_norm
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/bicomplex-norm/definition.inc"
#include "../reference.inc"
