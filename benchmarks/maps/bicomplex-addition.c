/* Long double reference for bicomplex addition, from the map's definition. */
#define OT_REFERENCE ot_reference_bicomplex_addition
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/bicomplex-addition/definition.inc"
#include "../reference.inc"
