#ifndef OT_INTERNAL_H
#define OT_INTERNAL_H
#include "opentanuki/kernel.h"

/* CMake supplies the kernel ID and backend for this translation unit.
 * This gives every method its own entry points and scalar tail. */
#define OT_SYMBOL_(id, variant, precision) ot_impl_##id##_##variant##_##precision
#define OT_SYMBOL(id, variant, precision) OT_SYMBOL_(id, variant, precision)
#define OT_IMPL(precision) OT_SYMBOL(OT_KERNEL_ID, OT_VARIANT, precision)
#define OT_SCALAR_IMPL(precision) OT_SYMBOL(OT_KERNEL_ID, scalar, precision)

void OT_SCALAR_IMPL(f32)(const void *, const void *, void *, size_t);
void OT_SCALAR_IMPL(f64)(const void *, const void *, void *, size_t);
#endif
