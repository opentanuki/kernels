#ifndef OT_INTERNAL_H
#define OT_INTERNAL_H
#include "opentanuki/kernel.h"

/* CMake supplies the kernel ID and backend for this translation unit.
 * This gives every method its own entry points and scalar tail. */
#define OT_SYMBOL_(id, variant, precision) ot_impl_##id##_##variant##_##precision
#define OT_SYMBOL(id, variant, precision) OT_SYMBOL_(id, variant, precision)
#define OT_IMPL(precision) OT_SYMBOL(OT_KERNEL_ID, OT_VARIANT, precision)
#define OT_SCALAR_IMPL(precision) OT_SYMBOL(OT_KERNEL_ID, scalar, precision)
/* A method with planar: true also defines these entry points, which take
 * the row count and the stride between coefficient arrays. */
#define OT_PLANAR_IMPL(precision) OT_SYMBOL(OT_KERNEL_ID, OT_VARIANT, planar_##precision)
#define OT_SCALAR_PLANAR_IMPL(precision) OT_SYMBOL(OT_KERNEL_ID, scalar, planar_##precision)

void OT_SCALAR_IMPL(f32)(const void *, const void *, void *, size_t);
void OT_SCALAR_IMPL(f64)(const void *, const void *, void *, size_t);
void OT_SCALAR_PLANAR_IMPL(f32)(const void *, const void *, void *, size_t, size_t);
void OT_SCALAR_PLANAR_IMPL(f64)(const void *, const void *, void *, size_t, size_t);
#endif
