/* Long double reference for octavian trace, from the map's definition. */
#define OT_REFERENCE ot_reference_octavian_trace
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/octavian-trace/definition.inc"
#include "../reference.inc"
