#include "opentanuki/kernel.h"
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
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

#include "layouts.h"


/* An ID is a letter followed by six digits. */
static int is_id(const char *id, char prefix) {
    if (!id || id[0] != prefix || strlen(id) != 7) return 0;
    for (int i = 1; i < 7; ++i)
        if (id[i] < '0' || id[i] > '9') return 0;
    return 1;
}

/* Every compiled backend has its own kernel, and automatic selection reports
 * the kernel of the backend it selects. Only the kernels of instruction sets
 * with fused multiply-add can carry the fused tag. */
static int check_kernels(size_t index, const ot_implementation_info *info) {
    CHECK(!info->kernels[OT_AUTO] && is_id(info->kernels[OT_SCALAR], 'K'));
    CHECK(!info->fused_multiply_add[OT_AUTO] && !info->fused_multiply_add[OT_SCALAR] &&
          !info->fused_multiply_add[OT_SSE2]);
    for (int k = OT_SCALAR; k <= OT_NEON; ++k)
        CHECK((info->fused_multiply_add[k] == 0 || info->fused_multiply_add[k] == 1) &&
              (!info->fused_multiply_add[k] || info->kernels[k]));
    for (int k = OT_SCALAR; k <= OT_NEON; ++k) {
        if (!info->kernels[k]) {
            CHECK(!ot_implementation_available(index, k));
            continue;
        }
        CHECK(is_id(info->kernels[k], 'K'));
        for (int m = OT_SCALAR; m < k; ++m)
            CHECK(!info->kernels[m] || strcmp(info->kernels[m], info->kernels[k]));
    }
    CHECK(!ot_implementation_kernel(index, 128, 3));
    for (size_t itemsize = 4; itemsize <= 8; itemsize += 4)
        for (size_t count = 0; count <= 40; ++count) {
            int backend = ot_implementation_select(index, count, itemsize);
            const char *kernel = ot_implementation_kernel(index, count, itemsize);
            if (backend < 0) CHECK(!kernel);
            else CHECK(kernel && kernel == info->kernels[backend]);
        }
    return 0;
}

int main(void) {
#ifdef OT_TEST_COUNT
    CHECK(ot_implementation_count() + ot_residue_implementation_count() +
          ot_complex_implementation_count() == OT_TEST_COUNT);
#else
    CHECK(ot_implementation_count() >= 3);
#endif
    CHECK(!ot_implementation_at(ot_implementation_count()));
    CHECK(!ot_implementation_available(SIZE_MAX, OT_SCALAR));
    CHECK(ot_implementation_select(SIZE_MAX, 1, 4) == -1);
    CHECK(!ot_implementation_kernel(SIZE_MAX, 1, 8));
    for (size_t i = 0; i < ot_implementation_count(); ++i) {
        const ot_implementation_info *info = ot_implementation_at(i);
        CHECK(info && is_id(info->id, 'I') && info->slug && info->algorithm && info->map);
        CHECK(info->circuit && info->circuit[0] == 'C');
        CHECK(info->arity >= 1 && info->arity <= OT_MAX_ARITY && info->input_dimensions);
        for (size_t j = 0; j < info->arity; ++j) CHECK(info->input_dimensions[j]);
        CHECK(info->output_dimension);
        CHECK(info->f32 || info->f64);
        CHECK(ot_implementation_available(i, OT_AUTO) && ot_implementation_available(i, OT_SCALAR));
        CHECK(!ot_implementation_available(i, -1));
        CHECK(ot_implementation_select(i, 128, 3) == -1);
        CHECK(ot_implementation_select(i, 1, 4) == (info->f32 ? OT_SCALAR : -1));
        CHECK(ot_implementation_select(i, 1, 8) == (info->f64 ? OT_SCALAR : -1));
        CHECK(!info->planar_f32 || info->f32);
        CHECK(!info->planar_f64 || info->f64);
        CHECK(check_layouts64(i, info) == 0 && check_layouts32(i, info) == 0);
        CHECK(check_kernels(i, info) == 0);
        /* Implementations follow ID order, and kernel IDs are unique across the registry. */
        for (size_t j = 0; j < i; ++j) {
            const ot_implementation_info *other = ot_implementation_at(j);
            CHECK(strcmp(other->id, info->id) < 0);
            for (int k = OT_SCALAR; k <= OT_NEON; ++k)
                for (int m = OT_SCALAR; m <= OT_NEON; ++m)
                    CHECK(!info->kernels[k] || !other->kernels[m] || strcmp(info->kernels[k], other->kernels[m]));
        }
    }
#if !defined(OT_TEST_COUNT) || defined(OT_TEST_I000001)
    CHECK(check_kernel(ot_pentarnion_mul_f32, ot_pentarnion_mul_f64) == 0);
#endif
#if !defined(OT_TEST_COUNT) || defined(OT_TEST_I000002)
    CHECK(check_kernel(ot_pentarnion_mul_guarded44_f32, ot_pentarnion_mul_guarded44_f64) == 0);
#endif
#if !defined(OT_TEST_COUNT) || defined(OT_TEST_I000003)
    CHECK(check_kernel(ot_pentarnion_mul_direct_f32, ot_pentarnion_mul_direct_f64) == 0);
#endif
    /* The Studio circuit fuses its weighted gates where the instruction set
     * allows. The direct formula has no weighted gates. */
    for (size_t i = 0; i < ot_implementation_count(); ++i) {
        const ot_implementation_info *info = ot_implementation_at(i);
        int fused = !strcmp(info->id, "I000001") || !strcmp(info->id, "I000002");
        if (!fused && strcmp(info->id, "I000003")) continue;
        for (int k = OT_AVX2; k <= OT_NEON; ++k)
            if (info->kernels[k]) CHECK(info->fused_multiply_add[k] == fused);
    }
    return 0;
}
