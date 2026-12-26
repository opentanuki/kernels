/* Long double reference for hyper-dual addition, from the map's definition. */
#define OT_REFERENCE ot_reference_hyper_dual_addition
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hyper-dual-addition/definition.inc"
#include "../reference.inc"
