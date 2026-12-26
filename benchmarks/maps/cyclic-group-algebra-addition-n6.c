/* Long double reference for cyclic group algebra addition for n = 6, from the map's definition. */
#define OT_REFERENCE ot_reference_cyclic_group_algebra_addition_n6
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/cyclic-group-algebra-addition-n6/definition.inc"
#include "../reference.inc"
