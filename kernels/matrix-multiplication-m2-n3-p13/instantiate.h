/* Matrix multiplication for m = 2, n = 3, p = 13. A kernel reads one row of
 * each input, x of 6 and y of 39 coefficients, and writes one row out of 26
 * coefficients. Each implementation names its evaluation body, relative to
 * this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#include "template.h"
