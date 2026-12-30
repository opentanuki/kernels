/* Long double reference for LU factorization for n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_lu_factorization_n4
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/lu-factorization-n4/definition.inc"
#include "../reference.inc"
