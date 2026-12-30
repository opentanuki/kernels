/* Hankel matrix-vector product for m = 24, n = 24. A kernel reads one row of
 * each input, x of 47 and y of 24 coefficients, and writes one row out of 24
 * coefficients. Each implementation names its evaluation body, relative to
 * this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#include "template.h"
