/* Long double reference for hyper-dual inverse, from the map's definition. */
#define OT_REFERENCE ot_reference_hyper_dual_inverse
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hyper-dual-inverse/definition.inc"
#include "../reference.inc"
