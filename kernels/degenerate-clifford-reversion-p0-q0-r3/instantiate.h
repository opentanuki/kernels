/* Degenerate Clifford reversion for p = 0, q = 0, r = 3. A kernel reads one
 * row x of 8 coefficients and writes one row out of 8 coefficients. Each
 * implementation names its evaluation body, relative to this directory,
 * before including this header. */
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#include "template.h"
