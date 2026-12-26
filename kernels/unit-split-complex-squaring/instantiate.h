/* Split-complex squaring on the unit sphere. A kernel reads one row x of 2
 * coefficients and writes one row out of 2 coefficients. Each implementation
 * names its evaluation body, relative to this directory, before including
 * this header. */
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#include "template.h"
