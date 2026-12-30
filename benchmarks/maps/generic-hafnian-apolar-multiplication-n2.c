/* Long double reference for apolar algebra multiplication for the generic Hafnian for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_generic_hafnian_apolar_multiplication_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/generic-hafnian-apolar-multiplication-n2/definition.inc"
#include "../reference.inc"
