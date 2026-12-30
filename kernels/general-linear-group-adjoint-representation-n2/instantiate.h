/* Adjoint representation of the general linear group for n = 2. A kernel
 * reads one row x of 5 coefficients and writes one row out of 16
 * coefficients. Each implementation names its evaluation body, relative to
 * this directory, before including this header. */
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#include "template.h"
