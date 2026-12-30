/* Long double reference for conformal geometric algebra squaring, from the map's definition. */
#define OT_REFERENCE ot_reference_conformal_geometric_algebra_squaring
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/conformal-geometric-algebra-squaring/definition.inc"
#include "../reference.inc"
