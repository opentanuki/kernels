/* Long double reference for matrix products with a row-swapped second factor for m = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_products_with_a_row_swapped_factor_m1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-products-with-a-row-swapped-factor-m1/definition.inc"
#include "../reference.inc"
