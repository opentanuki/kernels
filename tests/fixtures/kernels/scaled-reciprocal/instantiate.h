/* Divisions and constants of one vector x, a test fixture. A kernel reads
 * one row x of 3 coefficients and writes one row z of 4 coefficients. */
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT z
#include "template.h"
