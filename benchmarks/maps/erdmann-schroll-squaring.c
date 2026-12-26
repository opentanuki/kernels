/* Long double reference for Erdmann-Schroll algebra squaring, from the map's definition. */
#define OT_REFERENCE ot_reference_erdmann_schroll_squaring
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/erdmann-schroll-squaring/definition.inc"
#include "../reference.inc"
