/* Long double reference for octonion commutator, from the map's definition. */
#define OT_REFERENCE ot_reference_octonion_commutator
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/octonion-commutator/definition.inc"
#include "../reference.inc"
