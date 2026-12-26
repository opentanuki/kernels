/* Long double reference for dual number inverse, from the map's definition. */
#define OT_REFERENCE ot_reference_dual_number_inverse
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/dual-number-inverse/definition.inc"
#include "../reference.inc"
