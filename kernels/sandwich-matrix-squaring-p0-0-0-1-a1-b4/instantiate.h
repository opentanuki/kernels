/* Sandwich matrix squaring for P = 0.0.0.1, a = 1, b = 4. A kernel reads one
 * row x of 4 coefficients and writes one row out of 4 coefficients. Each
 * implementation names its evaluation body, relative to this directory,
 * before including this header. */
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#include "template.h"
