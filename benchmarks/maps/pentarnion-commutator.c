/* Long double reference for pentarnion commutator, from the map's definition. */
#define OT_REFERENCE ot_reference_pentarnion_commutator
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/pentarnion-commutator/definition.inc"
#include "../reference.inc"
