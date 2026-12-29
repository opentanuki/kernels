/* Gram product of a dense matrix for n = 4, p = 4. A kernel reads one row x
 * of 16 coefficients and writes one row out of 10 coefficients. Each
 * implementation names its evaluation body, relative to this directory,
 * before including this header. */
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#include "template.h"
