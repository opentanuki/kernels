/* Long double reference for hyper-dual conjugation, from the map's definition. */
#define OT_REFERENCE ot_reference_hyper_dual_conjugation
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hyper-dual-conjugation/definition.inc"
#include "../reference.inc"
