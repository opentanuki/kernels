/* Long double reference for motor sandwich product on points, from the map's definition. */
#define OT_REFERENCE ot_reference_motor_sandwich_product_on_points
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/motor-sandwich-product-on-points/definition.inc"
#include "../reference.inc"
