/* Long double reference for matrix commutator over field extensions for d = 1, g = x, n = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_matrix_commutator_over_field_extensions_d1_gx_n2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/matrix-commutator-over-field-extensions-d1-gx-n2/definition.inc"
#include "../reference.inc"
