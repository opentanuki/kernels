/* Long double reference for JPEG forward discrete cosine transform, from the map's definition. */
#define OT_REFERENCE ot_reference_jpeg_forward_discrete_cosine_transform
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/jpeg-forward-discrete-cosine-transform/definition.inc"
#include "../reference.inc"
