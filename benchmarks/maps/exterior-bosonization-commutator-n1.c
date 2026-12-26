/* Long double reference for hopf algebra E(n) commutator for n = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_exterior_bosonization_commutator_n1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/exterior-bosonization-commutator-n1/definition.inc"
#include "../reference.inc"
