/* Long double reference for truncated polynomial inverse for n = 6, from the map's definition. */
#define OT_REFERENCE ot_reference_truncated_polynomial_inverse_n6
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/truncated-polynomial-inverse-n6/definition.inc"
#include "../reference.inc"
