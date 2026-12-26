/* Long double reference for hyper-dual squaring, from the map's definition. */
#define OT_REFERENCE ot_reference_hyper_dual_squaring
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hyper-dual-squaring/definition.inc"
#include "../reference.inc"
