/* Outer product and an independent inner product for a = 1, c = 1, d = 3. A
 * kernel reads one row of each input, x of 4 and y of 4 coefficients, and
 * writes one row out of 2 coefficients. Each implementation names its
 * evaluation body, relative to this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#include "template.h"
