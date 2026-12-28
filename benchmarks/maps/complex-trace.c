/* Long double reference for complex trace, from the map's definition. */
#define OT_REFERENCE ot_reference_complex_trace
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/complex-trace/definition.inc"
#include "../reference.inc"
