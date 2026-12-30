/* Long double reference for quaternion matrix-vector product for m = 1, n = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_quaternion_matrix_vector_product_m1_n1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/quaternion-matrix-vector-product-m1-n1/definition.inc"
#include "../reference.inc"
