/* Long double reference for two cross products with a common vector, from the map's definition. */
#define OT_REFERENCE ot_reference_two_cross_products_with_a_common_vector
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/two-cross-products-with-a-common-vector/definition.inc"
#include "../reference.inc"
