/* Long double reference for split-complex conjugation, from the map's definition. */
#define OT_REFERENCE ot_reference_split_complex_conjugation
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/split-complex-conjugation/definition.inc"
#include "../reference.inc"
