/* The sum of the products of three vectors x, y and z, a test fixture. A
 * kernel reads one row of each input, x of 2, y of 2 and z of 2
 * coefficients, and writes one row w of 1 coefficient. */
#define OT_INPUTS(X) X(0, x) X(1, y) X(2, z)
#define OT_OUTPUT w
#include "template.h"
