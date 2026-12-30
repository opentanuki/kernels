/* Long double reference for complex Hermitian matrix Jordan algebra trace for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_hermitian_matrix_jordan_trace_n2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hermitian-matrix-jordan-trace-n2/definition.inc"
#include "../reference.inc"
