/* Long double reference for multiplication in products of scalar and two by two matrix algebras for a = 0, b = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_multiplication_in_products_of_scalar_and_2x2_matrix_algebras_a0_b1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/multiplication-in-products-of-scalar-and-2x2-matrix-algebras-a0-b1/definition.inc"
#include "../reference.inc"
