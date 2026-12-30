/* Long double reference for modular composition for f = x^4+x+1, n = 4, from the map's definition. */
#define OT_REFERENCE ot_reference_modular_composition_fx_4_x_1_n4
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/modular-composition-fx-4-x-1-n4/definition.inc"
#include "../reference.inc"
