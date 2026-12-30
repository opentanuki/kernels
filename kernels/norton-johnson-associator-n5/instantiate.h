/* Johnson graph Norton algebra associator for n = 5. A kernel reads one row
 * of each input, x of 5, y of 5 and z of 5 coefficients, and writes one row
 * out of 5 coefficients. Each implementation names its evaluation body,
 * relative to this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y) X(2, z)
#define OT_OUTPUT out
#include "template.h"
