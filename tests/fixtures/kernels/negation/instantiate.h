/* Negation reads one row a of four coefficients and writes its negation c. */
#define OT_INPUTS(X) X(0, a)
#define OT_OUTPUT c
#define OT_EVALUATE "direct/negation.inc"
#include "template.h"
