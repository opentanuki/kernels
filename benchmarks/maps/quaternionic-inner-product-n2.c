/* Long double reference for quaternionic inner product for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_quaternionic_inner_product_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/quaternionic-inner-product-n2/definition.inc"
#include "../reference.inc"
