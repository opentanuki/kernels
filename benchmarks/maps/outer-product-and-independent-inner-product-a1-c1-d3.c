/* Long double reference for outer product and an independent inner product for a = 1, c = 1, d = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_outer_product_and_independent_inner_product_a1_c1_d3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/outer-product-and-independent-inner-product-a1-c1-d3/definition.inc"
#include "../reference.inc"
