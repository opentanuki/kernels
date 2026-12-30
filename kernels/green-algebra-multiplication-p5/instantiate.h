/* Green algebra multiplication for cyclic groups of prime order for p = 5. A
 * kernel reads one row of each input, x of 5 and y of 5 coefficients, and
 * writes one row out of 5 coefficients. Each implementation names its
 * evaluation body, relative to this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#include "template.h"
