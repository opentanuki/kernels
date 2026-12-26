/* Long double reference for bicomplex conjugation of type 1, from the map's definition. */
#define OT_REFERENCE ot_reference_bicomplex_conjugation_type_1
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/bicomplex-conjugation-type-1/definition.inc"
#include "../reference.inc"
