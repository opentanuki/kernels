/* Long double reference for truncated polynomial multiplication over field extensions for g = y^2 + y + 1, l = 2, r = 2, from the map's definition. */
#define OT_REFERENCE ot_reference_truncated_polynomial_multiplication_over_field_extensions_gy_2_y_1_l2_r2
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/truncated-polynomial-multiplication-over-field-extensions-gy-2-y-1-l2-r2/definition.inc"
#include "../reference.inc"
