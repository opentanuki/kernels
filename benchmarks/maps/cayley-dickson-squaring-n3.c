/* Long double reference for Cayley-Dickson squaring for n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_cayley_dickson_squaring_n3
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/cayley-dickson-squaring-n3/definition.inc"
#include "../reference.inc"
