/* Long double reference for multiplication of the tetrahedral Nichols algebra, from the map's definition. */
#define OT_REFERENCE ot_reference_tetrahedral_nichols_multiplication
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/tetrahedral-nichols-multiplication/definition.inc"
#include "../reference.inc"
