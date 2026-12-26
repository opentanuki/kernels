/* Long double reference for Erdmann-Schroll algebra commutator, from the map's definition. */
#define OT_REFERENCE ot_reference_erdmann_schroll_commutator
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/erdmann-schroll-commutator/definition.inc"
#include "../reference.inc"
