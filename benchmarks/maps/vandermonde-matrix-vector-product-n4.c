/* Long double reference for vandermonde matrix-vector product for n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_vandermonde_matrix_vector_product_n4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/vandermonde-matrix-vector-product-n4/definition.inc"
#include "../reference.inc"
