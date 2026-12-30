/* Finite impulse response filtering for m = 6, r = 4. A kernel reads one row
 * of each input, x of 4 and y of 9 coefficients, and writes one row out of 6
 * coefficients. Each implementation names its evaluation body, relative to
 * this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#include "template.h"
