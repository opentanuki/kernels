/* Long double reference for inverse of a homogeneous transformation, from the map's definition. */
#define OT_REFERENCE ot_reference_homogeneous_transformation_inverse
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/homogeneous-transformation-inverse/definition.inc"
#include "../reference.inc"
