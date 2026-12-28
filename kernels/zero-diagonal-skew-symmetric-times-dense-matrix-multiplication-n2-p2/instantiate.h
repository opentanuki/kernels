/* Zero-diagonal skew-symmetric times dense matrix multiplication for n = 2,
 * p = 2. A kernel reads one row of each input, x of 1 and y of 4
 * coefficients, and writes one row out of 4 coefficients. Each
 * implementation names its evaluation body, relative to this directory,
 * before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#include "template.h"
