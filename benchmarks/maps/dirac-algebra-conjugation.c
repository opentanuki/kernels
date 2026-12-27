/* Long double reference for dirac algebra conjugation, from the map's definition. */
#define OT_REFERENCE ot_reference_dirac_algebra_conjugation
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/dirac-algebra-conjugation/definition.inc"
#include "../reference.inc"
