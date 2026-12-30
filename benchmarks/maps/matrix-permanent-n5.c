/* Long double reference for matrix permanent for n = 5, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_permanent_n5
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-permanent-n5/definition.inc"
#include "../reference.inc"
