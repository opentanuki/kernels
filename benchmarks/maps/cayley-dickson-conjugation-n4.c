/* Long double reference for Cayley-Dickson conjugation for n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_cayley_dickson_conjugation_n4
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/cayley-dickson-conjugation-n4/definition.inc"
#include "../reference.inc"
