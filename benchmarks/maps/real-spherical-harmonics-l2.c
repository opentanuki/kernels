/* Long double reference for real spherical harmonics of degree l for l = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_real_spherical_harmonics_l2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/real-spherical-harmonics-l2/definition.inc"
#include "../reference.inc"
