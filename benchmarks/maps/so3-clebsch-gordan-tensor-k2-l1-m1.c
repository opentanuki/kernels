/* Long double reference for Clebsch-Gordan tensor of SO(3) for k = 2, l = 1, m = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_so3_clebsch_gordan_tensor_k2_l1_m1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/so3-clebsch-gordan-tensor-k2-l1-m1/definition.inc"
#include "../reference.inc"
