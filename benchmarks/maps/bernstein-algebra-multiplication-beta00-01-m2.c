/* Long double reference for multiplication of the Bernstein algebras with one annihilating coordinate for beta = 00.01, m = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_bernstein_algebra_multiplication_beta00_01_m2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/bernstein-algebra-multiplication-beta00-01-m2/definition.inc"
#include "../reference.inc"
