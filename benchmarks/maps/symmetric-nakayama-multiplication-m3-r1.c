/* Long double reference for multiplication of the symmetric Nakayama algebras for m = 3, r = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_symmetric_nakayama_multiplication_m3_r1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/symmetric-nakayama-multiplication-m3-r1/definition.inc"
#include "../reference.inc"
