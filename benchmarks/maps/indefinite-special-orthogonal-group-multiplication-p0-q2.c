/* Long double reference for indefinite special orthogonal group multiplication for p = 0, q = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_indefinite_special_orthogonal_group_multiplication_p0_q2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/indefinite-special-orthogonal-group-multiplication-p0-q2/definition.inc"
#include "../reference.inc"
