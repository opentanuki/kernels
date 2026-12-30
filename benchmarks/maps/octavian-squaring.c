/* Long double reference for octavian squaring, from the map's definition. */
#define OT_REFERENCE ot_reference_octavian_squaring
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/octavian-squaring/definition.inc"
#include "../reference.inc"
