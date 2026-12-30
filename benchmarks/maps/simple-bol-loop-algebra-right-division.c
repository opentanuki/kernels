/* Long double reference for simple Bol loop algebra right division, from the map's definition. */
#define OT_REFERENCE ot_reference_simple_bol_loop_algebra_right_division
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/simple-bol-loop-algebra-right-division/definition.inc"
#include "../reference.inc"
