/* Long double reference for multilevel structured matrix-vector product for N = 2, P = 4, levels = k2units, s = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_multilevel_structured_matrix_vector_product_n2_p4_levelsk2units_s1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/multilevel-structured-matrix-vector-product-n2-p4-levelsk2units-s1/definition.inc"
#include "../reference.inc"
