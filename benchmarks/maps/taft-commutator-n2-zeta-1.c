/* Long double reference for taft algebra commutator for n = 2, zeta = -1, from the map's definition. */
#define OT_REFERENCE ot_reference_taft_commutator_n2_zeta_1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/taft-commutator-n2-zeta-1/definition.inc"
#include "../reference.inc"
