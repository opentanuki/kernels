/* The timing reference of a map in long double, evaluated from the map's
 * reference definition. The including file defines OT_REFERENCE, the name
 * of the function, OT_INPUTS(X) and OT_OUTPUT as in the map header, and
 * OT_DEFINITION, the definition file relative to this directory. */
#include <stddef.h>

#define OT_SPLAT(c) ((long double)(c))
#define OT_RATIO(p, q) ((long double)(p) / (long double)(q))
/* An algebraic constant takes its float64 rounding d. */
#define OT_CONSTANT(f, d) ((long double)(d))
#define OT_REFERENCE_BIND_(index, name) const long double *name = inputs[index];

void OT_REFERENCE(const long double *const *inputs, long double *OT_OUTPUT);

void OT_REFERENCE(const long double *const *inputs, long double *OT_OUTPUT) {
    typedef long double V;
    OT_INPUTS(OT_REFERENCE_BIND_)
#include OT_DEFINITION
}
