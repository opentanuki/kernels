/* Long double reference for dirac algebra product, from the map's definition. */
#define OT_REFERENCE ot_reference_dirac_algebra_product
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/dirac-algebra-product/definition.inc"
#include "../reference.inc"
