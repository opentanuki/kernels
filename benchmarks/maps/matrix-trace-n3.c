/* Long double reference for matrix trace for n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_trace_n3
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-trace-n3/definition.inc"
#include "../reference.inc"
