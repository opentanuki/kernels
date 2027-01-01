/* Degenerate Clifford inverse for p = 0, q = 0, r = 4. A kernel reads one
 * row x of 16 coefficients and writes one row out of 16 coefficients. Each
 * implementation names its evaluation body, relative to this directory,
 * before including this header. */
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
/* Products can exceed float range before antisymmetric terms cancel. */
#define OT_WIDE_INVERSE
#include "template.h"
