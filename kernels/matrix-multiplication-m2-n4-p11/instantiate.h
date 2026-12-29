/* Matrix multiplication for m = 2, n = 4, p = 11. A kernel reads one row of
 * each input, x of 8 and y of 44 coefficients, and writes one row out of 22
 * coefficients. Each implementation names its evaluation body, relative to
 * this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#include "template.h"
