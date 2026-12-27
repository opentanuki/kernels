/* Long double reference for multiplication of the Kaplansky superalgebra K3, from the map's definition. */
#define OT_REFERENCE ot_reference_kaplansky_superalgebra_multiplication
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/kaplansky-superalgebra-multiplication/definition.inc"
#include "../reference.inc"
