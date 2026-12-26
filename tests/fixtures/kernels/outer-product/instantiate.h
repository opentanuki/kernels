/* The outer product of two vectors x and y, row by row, a test fixture. A
 * kernel reads one row of each input, x of 3 and y of 3 coefficients, and
 * writes one row z of 9 coefficients. */
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT z
#include "template.h"
