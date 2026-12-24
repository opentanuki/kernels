#include "opentanuki/kernel.h"
#include <stdio.h>
#include <stdint.h>
#include <string.h>

#define CHECK(expr) do { if (!(expr)) { \
    fprintf(stderr, "failed at line %d: %s\n", __LINE__, #expr); return 1; \
} } while (0)

static int check_kernel(
    int (*mul32)(const float *, const float *, float *, size_t, int),
    int (*mul64)(const double *, const double *, double *, size_t, int)) {
    double a[5*35], b[5*35], out[5*35], ref[5*35];
    float x[5*35], y[5*35], got[5*35], expected[5*35];
    CHECK(ot_abi_version() == OT_ABI_VERSION);
    CHECK(ot_available(OT_SCALAR) && !ot_available(-1));
    CHECK(ot_select(1, 8) == OT_SCALAR && ot_select(8, 3) == -1);
    CHECK(mul64(NULL, NULL, NULL, 0, OT_AUTO) == OT_OK);
    CHECK(mul64(NULL, b, out, 1, OT_AUTO) == OT_INVALID);
    CHECK(mul64(a, b, out, SIZE_MAX, OT_AUTO) == OT_INVALID);
    CHECK(mul64(a, b, out, 1, 99) == OT_INVALID);
    for (int i = 0; i < 5*35; ++i) {
        a[i] = (i % 13 - 6) / 11.0;
        b[i] = (i % 17 - 8) / 7.0;
        x[i] = (float)a[i];
        y[i] = (float)b[i];
    }
    CHECK(mul64(a, b, ref, 35, OT_SCALAR) == OT_OK);
    CHECK(mul32(x, y, expected, 35, OT_SCALAR) == OT_OK);
    for (int k = OT_AUTO; k <= OT_NEON; ++k) {
        if (!ot_available(k)) {
            CHECK(mul32(x, y, got, 35, k) == OT_UNAVAILABLE);
            continue;
        }
        for (size_t n = 0; n < 35; ++n) {
            out[5*n] = 1234;
            got[5*n] = 1234;
            CHECK(mul64(a, b, out, n, k) == OT_OK);
            CHECK(mul32(x, y, got, n, k) == OT_OK);
            CHECK(memcmp(ref, out, 5*n*sizeof(double)) == 0 && out[5*n] == 1234);
            CHECK(memcmp(expected, got, 5*n*sizeof(float)) == 0 && got[5*n] == 1234);
        }
    }
    const double j[] = {0,0,1,0,0}, l[] = {0,0,0,0,1};
    CHECK(mul64(j, l, out, 1, OT_AUTO) == OT_OK);
    CHECK(out[0] == 0 && out[1] == -1 && out[2] == 0 && out[3] == -1 && out[4] == 0);
    return 0;
}

/* Planar outputs equal the scalar row outputs byte for byte. A stride larger
 * than the row count leaves the gap after each coefficient array untouched. */
#define PLANAR_CHECK(NAME, REAL, ROWS, PLANAR) \
static int NAME(const ot_kernel_info *info) { \
    enum { N = 35, STRIDE = 41 }; \
    REAL a[5*N], b[5*N], rows[5*N], pa[5*STRIDE], pb[5*STRIDE], out[5*STRIDE]; \
    if (!info->PLANAR) return 0; \
    if (info->left != 5 || info->right != 5 || info->output != 5) return 1; \
    for (int i = 0; i < 5*N; ++i) { \
        a[i] = (REAL)((i % 13 - 6) / 11.0); \
        b[i] = (REAL)((i % 17 - 8) / 7.0); \
    } \
    CHECK(info->ROWS(a, b, rows, N, OT_SCALAR) == OT_OK); \
    for (size_t i = 0; i < N; ++i) \
        for (size_t j = 0; j < 5; ++j) { \
            pa[j*STRIDE + i] = a[5*i + j]; \
            pb[j*STRIDE + i] = b[5*i + j]; \
        } \
    for (int k = OT_AUTO; k <= OT_NEON; ++k) { \
        if (!ot_available(k)) { \
            CHECK(info->PLANAR(pa, pb, out, N, STRIDE, k) == OT_UNAVAILABLE); \
            continue; \
        } \
        for (size_t n = 0; n <= N; ++n) { \
            for (size_t i = 0; i < 5*STRIDE; ++i) out[i] = 1234; \
            CHECK(info->PLANAR(pa, pb, out, n, STRIDE, k) == OT_OK); \
            for (size_t j = 0; j < 5; ++j) \
                for (size_t i = 0; i < STRIDE; ++i) { \
                    if (i < n) CHECK(memcmp(&out[j*STRIDE + i], &rows[5*i + j], sizeof(REAL)) == 0); \
                    else CHECK(out[j*STRIDE + i] == 1234); \
                } \
        } \
    } \
    CHECK(info->PLANAR(NULL, NULL, NULL, 0, 0, OT_AUTO) == OT_OK); \
    CHECK(info->PLANAR(pa, pb, out, 10, 9, OT_AUTO) == OT_INVALID); \
    CHECK(info->PLANAR(NULL, pb, out, 1, 1, OT_AUTO) == OT_INVALID); \
    CHECK(info->PLANAR(pa, pb, out, 2, SIZE_MAX / 2, OT_AUTO) == OT_INVALID); \
    CHECK(info->PLANAR(pa, pb, out, 1, 1, 99) == OT_INVALID); \
    return 0; \
}
PLANAR_CHECK(check_planar64, double, f64, planar_f64)
PLANAR_CHECK(check_planar32, float, f32, planar_f32)

int main(void) {
    CHECK(ot_kernel_count() >= 3);
    CHECK(!ot_kernel_at(ot_kernel_count()));
    CHECK(!ot_kernel_available(SIZE_MAX, OT_SCALAR));
    CHECK(ot_kernel_select(SIZE_MAX, 1, 4) == -1);
    for (size_t i = 0; i < ot_kernel_count(); ++i) {
        const ot_kernel_info *info = ot_kernel_at(i);
        CHECK(info && info->id && info->algorithm && info->map);
        CHECK(info->left && info->right && info->output);
        CHECK(info->f32 || info->f64);
        CHECK(ot_kernel_available(i, OT_AUTO) && ot_kernel_available(i, OT_SCALAR));
        CHECK(!ot_kernel_available(i, -1));
        CHECK(ot_kernel_select(i, 128, 3) == -1);
        CHECK(ot_kernel_select(i, 1, 4) == (info->f32 ? OT_SCALAR : -1));
        CHECK(ot_kernel_select(i, 1, 8) == (info->f64 ? OT_SCALAR : -1));
        CHECK(!info->planar_f32 || info->f32);
        CHECK(!info->planar_f64 || info->f64);
        CHECK(check_planar64(info) == 0 && check_planar32(info) == 0);
    }
    CHECK(check_kernel(ot_pentarnion_mul_f32, ot_pentarnion_mul_f64) == 0);
    CHECK(check_kernel(ot_pentarnion_mul_guarded44_f32, ot_pentarnion_mul_guarded44_f64) == 0);
    CHECK(check_kernel(ot_pentarnion_mul_direct_f32, ot_pentarnion_mul_direct_f64) == 0);
    return 0;
}
