/* Long double reference for haar wavelet transform for m = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_haar_wavelet_transform_m3
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/haar-wavelet-transform-m3/definition.inc"
#include "../reference.inc"
