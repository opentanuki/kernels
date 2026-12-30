/* Long double reference for Clebsch-Gordan decomposition of binary forms for a = 3, b = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_su2_tensor_product_decomposition_a3_b2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/su2-tensor-product-decomposition-a3-b2/definition.inc"
#include "../reference.inc"
