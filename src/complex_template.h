/* A complex kernel instantiates the same evaluation in each component
 * precision declared in its manifest. OT_EVALUATE names the evaluation
 * relative to the map directory. */
#include "internal.h"

#if OT_C64
#define OT_PRECISION 32
#define OT_COMPLEX_LOCAL(name) ot_c64_##name
#define OT_COMPLEX_ENTRY OT_IMPL(c64)
#define OT_COMPLEX_BODY OT_IMPL(c64_body)
#include "complex_precision.h"
#undef OT_COMPLEX_BODY
#undef OT_COMPLEX_ENTRY
#undef OT_COMPLEX_LOCAL
#undef OT_PRECISION
#endif

#if OT_C128
#define OT_PRECISION 64
#define OT_COMPLEX_LOCAL(name) ot_c128_##name
#define OT_COMPLEX_ENTRY OT_IMPL(c128)
#define OT_COMPLEX_BODY OT_IMPL(c128_body)
#include "complex_precision.h"
#undef OT_COMPLEX_BODY
#undef OT_COMPLEX_ENTRY
#undef OT_COMPLEX_LOCAL
#undef OT_PRECISION
#endif
