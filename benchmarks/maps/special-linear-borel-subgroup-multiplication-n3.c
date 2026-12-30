/* Long double reference for multiplication in the Borel subgroup of SL_n for n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_special_linear_borel_subgroup_multiplication_n3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/special-linear-borel-subgroup-multiplication-n3/definition.inc"
#include "../reference.inc"
