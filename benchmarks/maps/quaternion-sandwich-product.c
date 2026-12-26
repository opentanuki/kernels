/* Long double reference for quaternion sandwich product, from the map's definition. */
#define OT_REFERENCE ot_reference_quaternion_sandwich_product
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/quaternion-sandwich-product/definition.inc"
#include "../reference.inc"
