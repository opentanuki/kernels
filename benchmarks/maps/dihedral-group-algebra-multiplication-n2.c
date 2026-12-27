/* Long double reference for group algebra multiplication for the dihedral groups for N = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_dihedral_group_algebra_multiplication_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/dihedral-group-algebra-multiplication-n2/definition.inc"
#include "../reference.inc"
