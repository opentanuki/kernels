/* Long double reference for similarity group inverse for n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_similarity_group_inverse_n2
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/similarity-group-inverse-n2/definition.inc"
#include "../reference.inc"
