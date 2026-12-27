/* Long double reference for projective geometric algebra outer product, from the map's definition. */
#define OT_REFERENCE ot_reference_projective_geometric_algebra_outer_product
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/projective-geometric-algebra-outer-product/definition.inc"
#include "../reference.inc"
