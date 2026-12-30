/* Long double reference for LDL factorization for n = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_ldl_factorization_n3
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/ldl-factorization-n3/definition.inc"
#include "../reference.inc"
