/* Long double reference for projective geometric algebra inverse, from the map's definition. */
#define OT_REFERENCE ot_reference_projective_geometric_algebra_inverse
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/projective-geometric-algebra-inverse/definition.inc"
#include "../reference.inc"
