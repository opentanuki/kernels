/* Long double reference for dual number norm, from the map's definition. */
#define OT_REFERENCE ot_reference_dual_number_norm
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/dual-number-norm/definition.inc"
#include "../reference.inc"
