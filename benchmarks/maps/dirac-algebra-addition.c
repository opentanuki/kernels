/* Long double reference for dirac algebra addition, from the map's definition. */
#define OT_REFERENCE ot_reference_dirac_algebra_addition
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/dirac-algebra-addition/definition.inc"
#include "../reference.inc"
