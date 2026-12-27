/* Long double reference for multiplication of the full transformation monoid algebras for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_full_transformation_monoid_multiplication_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/full-transformation-monoid-multiplication-n2/definition.inc"
#include "../reference.inc"
