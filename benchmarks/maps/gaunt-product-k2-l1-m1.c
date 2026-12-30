/* Long double reference for gaunt product of spherical harmonics for k = 2, l = 1, m = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_gaunt_product_k2_l1_m1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/gaunt-product-k2-l1-m1/definition.inc"
#include "../reference.inc"
