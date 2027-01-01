/* Cyclic convolution inverse for n = 6. A kernel reads one row x of 6
 * coefficients and writes one row out of 6 coefficients. Each implementation
 * names its evaluation body, relative to this directory, before including
 * this header. */
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
/* The degree-six denominator can overflow float even when its quotient fits. */
#define OT_WIDE_INVERSE
#include "template.h"
