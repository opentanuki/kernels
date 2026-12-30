/* Long double reference for SU(2) inverse, from the map's definition. */
#define OT_REFERENCE ot_reference_su2_inverse
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/su2-inverse/definition.inc"
#include "../reference.inc"
