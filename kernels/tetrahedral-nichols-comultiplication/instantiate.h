/* Tetrahedral Nichols algebra comultiplication. A kernel reads one row x of
 * 72 coefficients and writes one row out of 5184 coefficients. Each
 * implementation names its evaluation body, relative to this directory,
 * before including this header. */
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#include "template.h"
