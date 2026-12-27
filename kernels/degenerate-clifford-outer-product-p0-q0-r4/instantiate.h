/* Degenerate Clifford outer product for p = 0, q = 0, r = 4. A kernel reads
 * one row of each input, x of 16 and y of 16 coefficients, and writes one
 * row out of 16 coefficients. Each implementation names its evaluation body,
 * relative to this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#include "template.h"
