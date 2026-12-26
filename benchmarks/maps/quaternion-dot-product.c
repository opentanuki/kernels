/* Long double reference for quaternion dot product, from the map's definition. */
#define OT_REFERENCE ot_reference_quaternion_dot_product
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/quaternion-dot-product/definition.inc"
#include "../reference.inc"
