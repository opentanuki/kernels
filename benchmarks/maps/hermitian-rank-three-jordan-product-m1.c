/* Long double reference for jordan product of Hermitian 3 by 3 matrices over a real composition algebra for m = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_hermitian_rank_three_jordan_product_m1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hermitian-rank-three-jordan-product-m1/definition.inc"
#include "../reference.inc"
