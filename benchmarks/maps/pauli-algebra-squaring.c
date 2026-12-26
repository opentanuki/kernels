/* Long double reference for pauli algebra squaring, from the map's definition. */
#define OT_REFERENCE ot_reference_pauli_algebra_squaring
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/pauli-algebra-squaring/definition.inc"
#include "../reference.inc"
