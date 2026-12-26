/* Long double reference for bicomplex inverse, from the map's definition. */
#define OT_REFERENCE ot_reference_bicomplex_inverse
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/bicomplex-inverse/definition.inc"
#include "../reference.inc"
