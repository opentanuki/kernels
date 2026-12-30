/* Long double reference for bernstein algebra B(m, β) squaring for beta = 00.01, m = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_bernstein_algebra_squaring_beta00_01_m2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/bernstein-algebra-squaring-beta00-01-m2/definition.inc"
#include "../reference.inc"
