/* Included once per precision. The two instantiations have disjoint
 * helper names and share the same layout and gate order. */
#define component OT_COMPLEX_LOCAL(component)
#define lane_vector OT_COMPLEX_LOCAL(lane_vector)
#define packed OT_COMPLEX_LOCAL(packed)
#define splat OT_COMPLEX_LOCAL(splat)
#define item OT_COMPLEX_LOCAL(item)
#define value OT_COMPLEX_LOCAL(value)
#define literal OT_COMPLEX_LOCAL(literal)
#define add OT_COMPLEX_LOCAL(add)
#define mul OT_COMPLEX_LOCAL(mul)
#define load OT_COMPLEX_LOCAL(load)
#define store OT_COMPLEX_LOCAL(store)
#define ot_evaluate OT_COMPLEX_BODY
#include OT_EVALUATE

#define OT_COMPONENTS 2
#define OT_TYPED_ENTRY OT_COMPLEX_ENTRY
#if OT_PRECISION == 32
#define OT_TYPED_SCALAR OT_SCALAR_IMPL(c64)
#else
#define OT_TYPED_SCALAR OT_SCALAR_IMPL(c128)
#endif
#include "typed_entry.h"

#undef ot_evaluate
#undef store
#undef load
#undef mul
#undef add
#undef literal
#undef value
#undef item
#undef splat
#undef packed
#undef lane_vector
#undef component
#undef OT_LANES
#undef OT_NUMBER
