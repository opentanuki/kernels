/* Pentarnion multiplication reads two rows a and b and writes one row c,
 * each of five coefficients. A method names its evaluation file, relative
 * to this directory, before including this header. */
#ifndef OT_EVALUATE
#ifdef OT_GUARDED
#define OT_EVALUATE "guarded-44/evaluate.inc"
#else
#define OT_EVALUATE "studio-44/circuit.inc"
#endif
#endif
#ifdef OT_GUARDED
/* The guarded method recomputes screened rows with a direct product. */
#define OT_PRELUDE "guarded-44/direct.inc"
#define OT_DIRECT OT_LOCAL(direct)
#endif
#define OT_INPUTS(X) X(0, a) X(1, b)
#define OT_OUTPUT c
#include "template.h"
