/* A check of any implementation, whatever its shape, shared by the kernel
 * tests. The including file defines CHECK(expr) and includes stdlib.h and
 * string.h. */
#ifndef OT_TEST_LAYOUTS_H
#define OT_TEST_LAYOUTS_H
#include "opentanuki/kernel.h"

/* Every implementation, whatever its shape: on each backend, a batch of n
 * rows and a planar batch give the first n rows of the backend's full
 * output, and they leave the storage after the last row and the gap after
 * each planar coefficient array untouched. A stride larger than the row
 * count exercises the gaps. */
/* Two results agree when their bits agree or when both are NaN. The test
 * inputs include singular points of some inverses, and there the sign of
 * the NaN depends on the order in which the compiler places the operands of
 * each instruction. */
#define SAME_RESULT(a, b) (memcmp(&(a), &(b), sizeof(a)) == 0 || ((a) != (a) && (b) != (b)))
#define LAYOUT_CHECK(NAME, REAL, ROWS, PLANAR) \
static int NAME(size_t index, const ot_implementation_info *info) { \
    enum { N = 35, STRIDE = 41 }; \
    const size_t arity = info->arity, width = info->output_dimension; \
    REAL *rows[OT_MAX_ARITY], *planes[OT_MAX_ARITY]; \
    const void *in[OT_MAX_ARITY], *planar_in[OT_MAX_ARITY]; \
    if (!info->ROWS) return 0; \
    for (size_t k = 0; k < arity; ++k) { \
        const size_t d = info->input_dimensions[k]; \
        rows[k] = malloc(d * N * sizeof(REAL)); \
        planes[k] = malloc(d * STRIDE * sizeof(REAL)); \
        CHECK(rows[k] && planes[k]); \
        in[k] = rows[k]; \
        planar_in[k] = planes[k]; \
        for (size_t i = 0; i < N; ++i) \
            for (size_t j = 0; j < d; ++j) { \
                REAL value = (REAL)((double)((int)((7*k + 5*i + 3*j) % 13) - 6) / 11.0 + 0.125); \
                rows[k][d*i + j] = value; \
                planes[k][j*STRIDE + i] = value; \
            } \
    } \
    REAL *full = malloc(width * N * sizeof(REAL)), *out = malloc(width * STRIDE * sizeof(REAL)); \
    CHECK(full && out); \
    for (int k = OT_AUTO; k <= OT_NEON; ++k) { \
        if (!ot_implementation_available(index, k)) { \
            CHECK(info->ROWS(in, out, N, k) == OT_UNAVAILABLE); \
            continue; \
        } \
        /* Automatic selection compares with the backend it selects for each count. */ \
        for (size_t n = 0; n <= N; ++n) { \
            int backend = k == OT_AUTO ? ot_implementation_select(index, n, sizeof(REAL)) : k; \
            CHECK(info->ROWS(in, full, N, backend) == OT_OK); \
            for (size_t i = 0; i < width * STRIDE; ++i) out[i] = 1234; \
            CHECK(info->ROWS(in, out, n, k) == OT_OK); \
            for (size_t i = 0; i < width * n; ++i) CHECK(SAME_RESULT(out[i], full[i])); \
            for (size_t i = width * n; i < width * STRIDE; ++i) CHECK(out[i] == 1234); \
            if (!info->PLANAR) continue; \
            for (size_t i = 0; i < width * STRIDE; ++i) out[i] = 1234; \
            CHECK(info->PLANAR(planar_in, out, n, STRIDE, k) == OT_OK); \
            for (size_t j = 0; j < width; ++j) \
                for (size_t i = 0; i < STRIDE; ++i) { \
                    if (i < n) CHECK(SAME_RESULT(out[j*STRIDE + i], full[width*i + j])); \
                    else CHECK(out[j*STRIDE + i] == 1234); \
                } \
        } \
    } \
    if (info->PLANAR) { \
        const void *missing[OT_MAX_ARITY]; \
        memcpy(missing, planar_in, arity * sizeof *missing); \
        missing[0] = NULL; \
        CHECK(info->PLANAR(missing, out, N, STRIDE, OT_AUTO) == OT_INVALID); \
        CHECK(info->PLANAR(planar_in, out, 10, 9, OT_AUTO) == OT_INVALID); \
    } \
    for (size_t k = 0; k < arity; ++k) { \
        free(rows[k]); \
        free(planes[k]); \
    } \
    free(full); \
    free(out); \
    return 0; \
}
LAYOUT_CHECK(check_layouts64, double, f64, planar_f64)
LAYOUT_CHECK(check_layouts32, float, f32, planar_f32)
#endif
