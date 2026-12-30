/* Simple Bol loop algebra associator. A kernel reads one row of each input,
 * x of 96, y of 96 and z of 96 coefficients, and writes one row out of 96
 * coefficients. Each implementation names its evaluation body, relative to
 * this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y) X(2, z)
#define OT_OUTPUT out
#include "template.h"
