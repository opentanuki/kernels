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

int main(void) {
    CHECK(check_kernel(ot_pentarnion_mul_f32, ot_pentarnion_mul_f64) == 0);
    CHECK(check_kernel(ot_pentarnion_mul_guarded44_f32, ot_pentarnion_mul_guarded44_f64) == 0);
    return 0;
}
