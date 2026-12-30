/* Long double reference for cyclotomic complex conjugation for n = 5, from the map's definition. */
#define OT_REFERENCE ot_reference_cyclotomic_complex_conjugation_n5
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/cyclotomic-complex-conjugation-n5/definition.inc"
#include "../reference.inc"
