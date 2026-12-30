/* Long double reference for polarization of the 3×3 permanent, from the map's definition. */
#define OT_REFERENCE ot_reference_permanent_3_polarization
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/permanent-3-polarization/definition.inc"
#include "../reference.inc"
