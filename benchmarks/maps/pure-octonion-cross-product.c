/* Long double reference for cross product of pure octonions, from the map's definition. */
#define OT_REFERENCE ot_reference_pure_octonion_cross_product
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/pure-octonion-cross-product/definition.inc"
#include "../reference.inc"
