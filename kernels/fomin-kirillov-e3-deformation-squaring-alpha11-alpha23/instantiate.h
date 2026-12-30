/* Deformed Fomin-Kirillov algebra squaring for alpha1 = 1, alpha2 = 3. A
 * kernel reads one row x of 12 coefficients and writes one row out of 12
 * coefficients. Each implementation names its evaluation body, relative to
 * this directory, before including this header. */
#define OT_INPUTS(X) X(0, x)
#define OT_OUTPUT out
#include "template.h"
