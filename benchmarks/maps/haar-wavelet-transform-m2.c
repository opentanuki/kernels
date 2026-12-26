/* Long double reference for haar wavelet transform for m = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_haar_wavelet_transform_m2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/haar-wavelet-transform-m2/definition.inc"
#include "../reference.inc"
