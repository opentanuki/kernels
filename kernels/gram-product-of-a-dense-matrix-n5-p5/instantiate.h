/* Gram product of a dense matrix for n = 5, p = 5. A kernel reads one row x
 * of 25 coefficients and writes one row out of 15 coefficients. Each
 * implementation names its evaluation body, relative to this directory,
 * before including this header. */
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#include "template.h"
