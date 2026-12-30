/* Cross product of pure trigintaduonions. A kernel reads one row of each
 * input, x of 31 and y of 31 coefficients, and writes one row out of 31
 * coefficients. Each implementation names its evaluation body, relative to
 * this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#include "template.h"
