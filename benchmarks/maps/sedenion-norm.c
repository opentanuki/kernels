/* Long double reference for sedenion norm, from the map's definition. */
#define OT_REFERENCE ot_reference_sedenion_norm
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/sedenion-norm/definition.inc"
#include "../reference.inc"
