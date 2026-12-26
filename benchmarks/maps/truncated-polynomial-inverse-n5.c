/* Long double reference for truncated polynomial inverse for n = 5, from the map's definition. */
#define OT_REFERENCE ot_reference_truncated_polynomial_inverse_n5
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/truncated-polynomial-inverse-n5/definition.inc"
#include "../reference.inc"
