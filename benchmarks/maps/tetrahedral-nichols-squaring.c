/* Long double reference for tetrahedral Nichols algebra squaring, from the map's definition. */
#define OT_REFERENCE ot_reference_tetrahedral_nichols_squaring
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/tetrahedral-nichols-squaring/definition.inc"
#include "../reference.inc"
