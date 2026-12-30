/* Long double reference for homogeneous transformation matrix multiplication, from the map's definition. */
#define OT_REFERENCE ot_reference_homogeneous_transformation_multiplication
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/homogeneous-transformation-multiplication/definition.inc"
#include "../reference.inc"
