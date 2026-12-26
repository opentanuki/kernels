/* Long double reference for dihedral quandle algebra multiplication for n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_dihedral_quandle_algebra_multiplication_n4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/dihedral-quandle-algebra-multiplication-n4/definition.inc"
#include "../reference.inc"
