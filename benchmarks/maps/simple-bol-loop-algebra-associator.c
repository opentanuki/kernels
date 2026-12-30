/* Long double reference for simple Bol loop algebra associator, from the map's definition. */
#define OT_REFERENCE ot_reference_simple_bol_loop_algebra_associator
#define OT_INPUTS(X) X(0, x) X(1, y) X(2, z)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/simple-bol-loop-algebra-associator/definition.inc"
#include "../reference.inc"
