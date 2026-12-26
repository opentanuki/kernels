/* The complex product of x and y, accumulated with fused multiply-adds, a
 * test fixture. A kernel reads one row of each input, x of 2 and y of 2
 * coefficients, and writes one row z of 2 coefficients. */
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT z
#include "template.h"
