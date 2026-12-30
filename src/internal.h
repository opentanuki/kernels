#ifndef OT_INTERNAL_H
#define OT_INTERNAL_H
/* Kernels never call the public entry points of the registry. */
#define OT_KERNEL_SOURCE 1
#include "opentanuki/kernel.h"

/* CMake supplies the ID of the kernel compiled in this translation unit and
 * of the scalar kernel of the same implementation. Every kernel thus has its
 * own entry points, and a vector kernel passes its remaining rows to the
 * scalar kernel of its implementation. Element i of inputs points to the
 * coefficients of input i, in the order of input_dimensions. */
#define OT_SYMBOL_(kernel, precision) ot_impl_##kernel##_##precision
#define OT_SYMBOL(kernel, precision) OT_SYMBOL_(kernel, precision)
#define OT_IMPL(precision) OT_SYMBOL(OT_KERNEL_ID, precision)
#define OT_SCALAR_IMPL(precision) OT_SYMBOL(OT_SCALAR_KERNEL_ID, precision)
/* An implementation with planar: true also defines these entry points,
 * which take the row count and the stride between coefficient arrays. */
#define OT_PLANAR_IMPL(precision) OT_SYMBOL(OT_KERNEL_ID, planar_##precision)
#define OT_SCALAR_PLANAR_IMPL(precision) OT_SYMBOL(OT_SCALAR_KERNEL_ID, planar_##precision)

void OT_SCALAR_IMPL(f32)(const void *const *, void *, size_t);
void OT_SCALAR_IMPL(f64)(const void *const *, void *, size_t);
void OT_SCALAR_PLANAR_IMPL(f32)(const void *const *, void *, size_t, size_t);
void OT_SCALAR_PLANAR_IMPL(f64)(const void *const *, void *, size_t, size_t);
#endif
