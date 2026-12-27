/* Long double reference for multicomplex norm for n = 3 on the unit sphere, from the map's definition. */
#define OT_REFERENCE ot_reference_unit_multicomplex_norm_n3
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/unit-multicomplex-norm-n3/definition.inc"
#include "../reference.inc"
