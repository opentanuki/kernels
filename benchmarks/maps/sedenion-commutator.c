/* Long double reference for sedenion commutator, from the map's definition. */
#define OT_REFERENCE ot_reference_sedenion_commutator
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/sedenion-commutator/definition.inc"
#include "../reference.inc"
