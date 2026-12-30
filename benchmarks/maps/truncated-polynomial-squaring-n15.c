/* Long double reference for truncated polynomial squaring for n = 15, from the map's definition. */
#define OT_REFERENCE ot_reference_truncated_polynomial_squaring_n15
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/truncated-polynomial-squaring-n15/definition.inc"
#include "../reference.inc"
