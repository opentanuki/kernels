/* Bracket of the symplectic Block Lie algebras for m = 1, p = 3. A kernel
 * reads one row of each input, x of 8 and y of 8 coefficients, and writes
 * one row out of 8 coefficients. Each implementation names its evaluation
 * body, relative to this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#include "template.h"
