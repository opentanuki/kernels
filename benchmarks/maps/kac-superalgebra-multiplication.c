/* Long double reference for multiplication of the Kac superalgebra K10, from the map's definition. */
#define OT_REFERENCE ot_reference_kac_superalgebra_multiplication
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/kac-superalgebra-multiplication/definition.inc"
#include "../reference.inc"
