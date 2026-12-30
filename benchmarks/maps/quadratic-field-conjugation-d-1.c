/* Long double reference for quadratic field conjugation for d = -1, from the map's definition. */
#define OT_REFERENCE ot_reference_quadratic_field_conjugation_d_1
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/quadratic-field-conjugation-d-1/definition.inc"
#include "../reference.inc"
