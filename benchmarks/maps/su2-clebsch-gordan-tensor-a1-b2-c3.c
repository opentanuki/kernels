/* Long double reference for Clebsch-Gordan tensor of SU(2) for a = 1, b = 2, c = 3, from the map's definition. */
#define OT_REFERENCE ot_reference_su2_clebsch_gordan_tensor_a1_b2_c3
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/su2-clebsch-gordan-tensor-a1-b2-c3/definition.inc"
#include "../reference.inc"
