/* Long double reference for discrete cosine transform of type III for n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_discrete_cosine_transform_iii_n4
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/discrete-cosine-transform-iii-n4/definition.inc"
#include "../reference.inc"
