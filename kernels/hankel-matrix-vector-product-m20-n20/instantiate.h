/* Hankel matrix-vector product for m = 20, n = 20. A kernel reads one row of
 * each input, x of 39 and y of 20 coefficients, and writes one row out of 20
 * coefficients. Each implementation names its evaluation body, relative to
 * this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#include "template.h"
