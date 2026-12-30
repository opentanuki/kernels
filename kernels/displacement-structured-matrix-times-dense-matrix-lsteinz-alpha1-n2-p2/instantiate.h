/* Product of a displacement-structured matrix and a dense matrix for L =
 * steinZ, alpha = 1, n = 2, p = 2. A kernel reads one row of each input, x
 * of 2, y of 2 and z of 4 coefficients, and writes one row out of 4
 * coefficients. Each implementation names its evaluation body, relative to
 * this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y) X(2, z)
#define OT_OUTPUT out
#include "template.h"
