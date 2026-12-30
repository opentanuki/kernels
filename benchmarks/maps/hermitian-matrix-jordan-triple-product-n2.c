/* Long double reference for complex Hermitian matrix Jordan algebra triple product for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_hermitian_matrix_jordan_triple_product_n2
#define OT_INPUTS(X) X(0, x) X(1, y) X(2, z)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/hermitian-matrix-jordan-triple-product-n2/definition.inc"
#include "../reference.inc"
