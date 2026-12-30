/* Unit octavian loop algebra associator. A kernel reads one row of each
 * input, x of 240, y of 240 and z of 240 coefficients, and writes one row
 * out of 240 coefficients. Each implementation names its evaluation body,
 * relative to this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y) X(2, z)
#define OT_OUTPUT out
#include "template.h"
