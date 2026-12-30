/* Long double reference for bernstein algebra B(m, β) associator for beta = 00.01, m = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_bernstein_algebra_associator_beta00_01_m2
#define OT_INPUTS(X) X(0, x) X(1, y) X(2, z)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/bernstein-algebra-associator-beta00-01-m2/definition.inc"
#include "../reference.inc"
