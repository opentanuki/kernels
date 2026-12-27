/* Long double reference for matrix power for d = 1, n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_power_d1_n2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-power-d1-n2/definition.inc"
#include "../reference.inc"
