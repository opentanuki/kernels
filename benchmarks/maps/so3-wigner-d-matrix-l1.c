/* Long double reference for wigner D-matrix of SO(3) in quaternion coordinates for l = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_so3_wigner_d_matrix_l1
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/so3-wigner-d-matrix-l1/definition.inc"
#include "../reference.inc"
