/* Long double reference for iterated matrix multiplication for d = 1, n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_iterated_matrix_multiplication_d1_n4
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/iterated-matrix-multiplication-d1-n4/definition.inc"
#include "../reference.inc"
