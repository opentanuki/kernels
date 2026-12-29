/* Matrix multiplication for m = 5, n = 2, p = 5. A kernel reads one row of
 * each input, x of 10 and y of 10 coefficients, and writes one row out of 25
 * coefficients. Each implementation names its evaluation body, relative to
 * this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#include "template.h"
