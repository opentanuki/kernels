/* Long double reference for tetrahedral Nichols algebra addition, from the map's definition. */
#define OT_REFERENCE ot_reference_tetrahedral_nichols_addition
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/tetrahedral-nichols-addition/definition.inc"
#include "../reference.inc"
