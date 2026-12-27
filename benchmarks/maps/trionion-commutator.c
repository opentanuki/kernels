/* Long double reference for trionion commutator, from the map's definition. */
#define OT_REFERENCE ot_reference_trionion_commutator
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/trionion-commutator/definition.inc"
#include "../reference.inc"
