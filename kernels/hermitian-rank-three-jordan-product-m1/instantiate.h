/* Jordan product of Hermitian 3 by 3 matrices over a real composition
 * algebra for m = 1. A kernel reads one row of each input, x of 6 and y of 6
 * coefficients, and writes one row out of 6 coefficients. Each
 * implementation names its evaluation body, relative to this directory,
 * before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#include "template.h"
