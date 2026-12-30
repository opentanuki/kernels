/* Matrix determinant over truncated polynomial rings for d = 6, n = 1. A
 * kernel reads one row x of 6 coefficients and writes one row out of 6
 * coefficients. Each implementation names its evaluation body, relative to
 * this directory, before including this header. */
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#include "template.h"
