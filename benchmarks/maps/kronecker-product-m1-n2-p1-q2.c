/* Long double reference for kronecker product for m = 1, n = 2, p = 1, q = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_kronecker_product_m1_n2_p1_q2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/kronecker-product-m1-n2-p1-q2/definition.inc"
#include "../reference.inc"
