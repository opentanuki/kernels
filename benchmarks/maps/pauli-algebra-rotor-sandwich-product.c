/* Long double reference for pauli algebra rotor sandwich product, from the map's definition. */
#define OT_REFERENCE ot_reference_pauli_algebra_rotor_sandwich_product
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/pauli-algebra-rotor-sandwich-product/definition.inc"
#include "../reference.inc"
