/* Long double reference for triangular solve for n = 3, p = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_triangular_solve_n3_p2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/triangular-solve-n3-p2/definition.inc"
#include "../reference.inc"
