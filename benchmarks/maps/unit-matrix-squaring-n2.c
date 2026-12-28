/* Long double reference for matrix squaring for n = 2 on the unit sphere, from the map's definition. */
#define OT_REFERENCE ot_reference_unit_matrix_squaring_n2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/unit-matrix-squaring-n2/definition.inc"
#include "../reference.inc"
