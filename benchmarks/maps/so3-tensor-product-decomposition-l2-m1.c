/* Long double reference for Clebsch-Gordan decomposition of SO(3) tensor products for l = 2, m = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_so3_tensor_product_decomposition_l2_m1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/so3-tensor-product-decomposition-l2-m1/definition.inc"
#include "../reference.inc"
