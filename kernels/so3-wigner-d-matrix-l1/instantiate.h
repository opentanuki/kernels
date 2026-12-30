/* Wigner D-matrix of SO(3) in quaternion coordinates for l = 1. A kernel
 * reads one row x of 4 coefficients and writes one row out of 9
 * coefficients. Each implementation names its evaluation body, relative to
 * this directory, before including this header. */
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#include "template.h"
