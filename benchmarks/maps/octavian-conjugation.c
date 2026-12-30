/* Long double reference for octavian conjugation, from the map's definition. */
#define OT_REFERENCE ot_reference_octavian_conjugation
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/octavian-conjugation/definition.inc"
#include "../reference.inc"
