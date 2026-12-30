/* Long double reference for iterated matrix multiplication polynomial for d = 1, n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_iterated_matrix_multiplication_polynomial_d1_n2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/iterated-matrix-multiplication-polynomial-d1-n2/definition.inc"
#include "../reference.inc"
