/* Long double reference for compact symplectic group multiplication for n = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_compact_symplectic_group_multiplication_n1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/compact-symplectic-group-multiplication-n1/definition.inc"
#include "../reference.inc"
