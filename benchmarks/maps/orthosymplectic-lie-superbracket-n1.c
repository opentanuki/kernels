/* Long double reference for supercommutator of the orthosymplectic Lie superalgebras osp(1|2n) for n = 1, from the map's definition. */
#define OT_REFERENCE ot_reference_orthosymplectic_lie_superbracket_n1
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#define OT_DEFINITION "../kernels/orthosymplectic-lie-superbracket-n1/definition.inc"
#include "../reference.inc"
