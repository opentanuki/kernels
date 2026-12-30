/* Long double reference for special orthogonal group multiplication for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_special_orthogonal_group_multiplication_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/special-orthogonal-group-multiplication-n2/definition.inc"
#include "../reference.inc"
