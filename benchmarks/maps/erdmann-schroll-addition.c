/* Long double reference for Erdmann-Schroll algebra addition, from the map's definition. */
#define OT_REFERENCE ot_reference_erdmann_schroll_addition
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/erdmann-schroll-addition/definition.inc"
#include "../reference.inc"
