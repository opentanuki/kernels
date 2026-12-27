/* Group algebra involution for the alternating groups for n = 3. A kernel
 * reads one row x of 3 coefficients and writes one row out of 3
 * coefficients. Each implementation names its evaluation body, relative to
 * this directory, before including this header. */
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#include "template.h"
