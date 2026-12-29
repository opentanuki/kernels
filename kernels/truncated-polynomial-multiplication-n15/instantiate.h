/* Truncated polynomial multiplication for n = 15. A kernel reads one row of
 * each input, x of 15 and y of 15 coefficients, and writes one row out of 15
 * coefficients. Each implementation names its evaluation body, relative to
 * this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#include "template.h"
