/* Cayley-Dickson associator for n = 3. A kernel reads one row of each input,
 * x of 8, y of 8 and z of 8 coefficients, and writes one row out of 8
 * coefficients. Each implementation names its evaluation body, relative to
 * this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y) X(2, z)
#define OT_OUTPUT out
#include "template.h"
