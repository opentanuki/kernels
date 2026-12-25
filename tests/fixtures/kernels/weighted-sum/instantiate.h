/* The weighted sum reads three rows x, y and z of three coefficients and
 * writes one row w. */
#define OT_INPUTS(X) X(0, x) X(1, y) X(2, z)
#define OT_OUTPUT w
#define OT_EVALUATE "direct/sum.inc"
#include "template.h"
