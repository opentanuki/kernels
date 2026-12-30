/* Long double reference for Condon-Shortley Clebsch-Gordan tensor of SU(2) for a = 1, b = 3, c = 0, from the map's definition. */
#define OT_REFERENCE ot_reference_su2_condon_shortley_clebsch_gordan_tensor_a1_b3_c0
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/su2-condon-shortley-clebsch-gordan-tensor-a1-b3-c0/definition.inc"
#include "../reference.inc"
