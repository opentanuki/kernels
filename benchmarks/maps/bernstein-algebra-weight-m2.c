/* Long double reference for bernstein algebra B(m, β) weight for m = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_bernstein_algebra_weight_m2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/bernstein-algebra-weight-m2/definition.inc"
#include "../reference.inc"
