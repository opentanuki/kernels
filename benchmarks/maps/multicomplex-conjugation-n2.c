/* Long double reference for multicomplex conjugation for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_multicomplex_conjugation_n2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/multicomplex-conjugation-n2/definition.inc"
#include "../reference.inc"
