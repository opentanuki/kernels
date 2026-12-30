/* Long double reference for conformal geometric algebra left contraction, from the map's definition. */
#define OT_REFERENCE ot_reference_conformal_geometric_algebra_left_contraction
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/conformal-geometric-algebra-left-contraction/definition.inc"
#include "../reference.inc"
