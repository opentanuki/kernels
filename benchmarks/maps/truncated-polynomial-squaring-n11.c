/* Long double reference for truncated polynomial squaring for n = 11, from the map's definition. */
#define OT_REFERENCE ot_reference_truncated_polynomial_squaring_n11
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/truncated-polynomial-squaring-n11/definition.inc"
#include "../reference.inc"
