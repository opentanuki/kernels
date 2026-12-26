/* Multiplication of the basic algebra of the Hecke algebra H_4(-1). A kernel
 * reads one row of each input, x of 11 and y of 11 coefficients, and writes
 * one row out of 11 coefficients. Each implementation names its evaluation
 * body, relative to this directory, before including this header. */
#define OT_INPUTS(X) X(0, x) X(1, y)
#define OT_OUTPUT out
#include "template.h"
