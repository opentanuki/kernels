/* Long double reference for discrete cosine transform of type III for n = 8, from the map's definition. */
#define OT_REFERENCE ot_reference_discrete_cosine_transform_iii_n8
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/discrete-cosine-transform-iii-n8/definition.inc"
#include "../reference.inc"
