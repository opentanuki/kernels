/* Long double reference for pauli algebra inner product, from the map's definition. */
#define OT_REFERENCE ot_reference_pauli_algebra_inner_product
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/pauli-algebra-inner-product/definition.inc"
#include "../reference.inc"
