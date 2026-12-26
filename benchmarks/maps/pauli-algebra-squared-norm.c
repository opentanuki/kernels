/* Long double reference for pauli algebra squared norm, from the map's definition. */
#define OT_REFERENCE ot_reference_pauli_algebra_squared_norm
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/pauli-algebra-squared-norm/definition.inc"
#include "../reference.inc"
