/* Long double reference for homogeneous transformation matrix addition, from the map's definition. */
#define OT_REFERENCE ot_reference_homogeneous_transformation_addition
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/homogeneous-transformation-addition/definition.inc"
#include "../reference.inc"
