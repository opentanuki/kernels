/* Apolar algebra multiplication for the generic Hafnian for n = 2. A kernel
 * reads one row of each input, x of 2 and y of 2 coefficients, and writes
 * one row out of 2 coefficients. Each implementation names its evaluation
 * body, relative to this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#include "template.h"
