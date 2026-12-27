/* Long double reference for multiplication of the Zinbiel algebra Z^4_2, from the map's definition. */
#define OT_REFERENCE ot_reference_zinbiel_z4_2_multiplication
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/zinbiel-z4-2-multiplication/definition.inc"
#include "../reference.inc"
