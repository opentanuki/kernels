/* Exercise dispatch for the test fixtures of other arities and shapes: every
 * backend, row and planar layouts, tails, input validation and the fused
 * multiply-add tag. For negation and the weighted sum, the inputs are small
 * multiples of 1/4, so every output is exact and equals the formula
 * evaluated in double. The Python tests compare the other fixtures with
 * their formulas. */
#include "opentanuki/kernel.h"
#include <float.h>
#include <math.h>
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#define CHECK(expr) do { if (!(expr)) { \
    fprintf(stderr, "failed at line %d: %s\n", __LINE__, #expr); return 1; \
} } while (0)

#include "layouts.h"

enum { N = 35, STRIDE = 41, ROWS = 64, MAX_ARITY = 3, MAX_DIM = 4 };

static void put(void *buffer, size_t i, double value, size_t itemsize) {
    if (itemsize == 4) ((float *)buffer)[i] = (float)value;
    else ((double *)buffer)[i] = value;
}

static double get(const void *buffer, size_t i, size_t itemsize) {
    return itemsize == 4 ? ((const float *)buffer)[i] : ((const double *)buffer)[i];
}

/* Coefficient j of the output from coefficient j of each input. */
static double formula(const char *map, const double *x) {
    if (!strcmp(map, "negation")) return -x[0];
    return x[0] + 2*x[1] - x[2]/2;
}

static double operand(size_t input, size_t row, size_t j) {
    return (double)((int)((7*input + 5*row + 3*j) % 17) - 8) / 4;
}

static ot_rows rows_of(const ot_implementation_info *info, size_t itemsize) {
    return itemsize == 4 ? info->f32 : info->f64;
}

static ot_planar planar_of(const ot_implementation_info *info, size_t itemsize) {
    return itemsize == 4 ? info->planar_f32 : info->planar_f64;
}

/* Rows and planar buffers give the formula on every backend and every
 * count, and leave the storage after the last row untouched. */
static int check_layouts(size_t index, size_t itemsize) {
    const ot_implementation_info *info = ot_implementation_at(index);
    static double rows[MAX_ARITY][MAX_DIM * N], planes[MAX_ARITY][MAX_DIM * STRIDE];
    static double expected[MAX_DIM * N], out[MAX_DIM * STRIDE];
    const size_t width = info->output_dimension;
    const void *in[MAX_ARITY], *planar_in[MAX_ARITY];
    CHECK(info->arity <= MAX_ARITY && width <= MAX_DIM);
    for (size_t k = 0; k < info->arity; ++k) {
        CHECK(info->input_dimensions[k] == width);
        in[k] = rows[k];
        planar_in[k] = planes[k];
        for (size_t i = 0; i < N; ++i)
            for (size_t j = 0; j < width; ++j) {
                put(rows[k], width*i + j, operand(k, i, j), itemsize);
                put(planes[k], j*STRIDE + i, operand(k, i, j), itemsize);
            }
    }
    for (size_t i = 0; i < N; ++i)
        for (size_t j = 0; j < width; ++j) {
            double x[MAX_ARITY];
            for (size_t k = 0; k < info->arity; ++k) x[k] = operand(k, i, j);
            put(expected, width*i + j, formula(info->map, x), itemsize);
        }
    ot_rows run = rows_of(info, itemsize);
    ot_planar run_planar = planar_of(info, itemsize);
    CHECK(run && run_planar);
    for (int backend = OT_AUTO; backend <= OT_NEON; ++backend) {
        if (!ot_implementation_available(index, backend)) {
            CHECK(run(in, out, N, backend) == OT_UNAVAILABLE);
            CHECK(run_planar(planar_in, out, N, STRIDE, backend) == OT_UNAVAILABLE);
            continue;
        }
        for (size_t n = 0; n <= N; ++n) {
            for (size_t i = 0; i < width * STRIDE; ++i) put(out, i, 1234, itemsize);
            CHECK(run(in, out, n, backend) == OT_OK);
            CHECK(memcmp(out, expected, width * n * itemsize) == 0);
            for (size_t i = width * n; i < width * STRIDE; ++i) CHECK(get(out, i, itemsize) == 1234);
            for (size_t i = 0; i < width * STRIDE; ++i) put(out, i, 1234, itemsize);
            CHECK(run_planar(planar_in, out, n, STRIDE, backend) == OT_OK);
            for (size_t j = 0; j < width; ++j)
                for (size_t i = 0; i < STRIDE; ++i)
                    CHECK(get(out, j*STRIDE + i, itemsize) ==
                          (i < n ? get(expected, width*i + j, itemsize) : 1234));
        }
    }
    /* Each input pointer is required for a nonzero count, and sizes may not overflow. */
    const void *missing[MAX_ARITY];
    for (size_t k = 0; k < info->arity; ++k) {
        memcpy(missing, in, sizeof missing);
        missing[k] = NULL;
        CHECK(run(missing, out, 1, OT_AUTO) == OT_INVALID);
        CHECK(run(missing, out, 0, OT_AUTO) == OT_OK);
        CHECK(run_planar(missing, out, 1, 1, OT_AUTO) == OT_INVALID);
    }
    CHECK(run(NULL, NULL, 0, OT_SCALAR) == OT_OK);
    CHECK(run(NULL, out, 1, OT_SCALAR) == OT_INVALID);
    CHECK(run(in, NULL, 1, OT_SCALAR) == OT_INVALID);
    CHECK(run(in, out, SIZE_MAX / 2, OT_SCALAR) == OT_INVALID);
    CHECK(run(in, out, 1, 99) == OT_INVALID);
    CHECK(run(in, out, 1, -1) == OT_INVALID);
    CHECK(run_planar(NULL, NULL, 0, 0, OT_SCALAR) == OT_OK);
    CHECK(run_planar(planar_in, out, 10, 9, OT_SCALAR) == OT_INVALID);
    CHECK(run_planar(planar_in, out, 2, SIZE_MAX / 2, OT_SCALAR) == OT_INVALID);
    return 0;
}

/* With x = -M, y = M and z = 0, where M is the largest finite value, only a
 * fused gate avoids the overflow of 2y. The count fills whole vectors, so
 * no row reaches the scalar tail. */
static int check_fused(size_t index, size_t itemsize) {
    const ot_implementation_info *info = ot_implementation_at(index);
    static double x[3 * ROWS], y[3 * ROWS], z[3 * ROWS], out[3 * ROWS];
    const double large = itemsize == 4 ? FLT_MAX : DBL_MAX;
    const void *in[] = {x, y, z};
    for (size_t i = 0; i < 3 * ROWS; ++i) {
        put(x, i, -large, itemsize);
        put(y, i, large, itemsize);
        put(z, i, 0, itemsize);
    }
    for (int backend = OT_AUTO; backend <= OT_NEON; ++backend) {
        if (!ot_implementation_available(index, backend)) continue;
        int selected = backend == OT_AUTO ? ot_implementation_select(index, ROWS, itemsize) : backend;
        double want = info->fused_multiply_add[selected] ? large : INFINITY;
        CHECK(rows_of(info, itemsize)(in, out, ROWS, backend) == OT_OK);
        for (size_t i = 0; i < 3 * ROWS; ++i) CHECK(get(out, i, itemsize) == want);
        CHECK(planar_of(info, itemsize)(in, out, ROWS, ROWS, backend) == OT_OK);
        for (size_t i = 0; i < 3 * ROWS; ++i) CHECK(get(out, i, itemsize) == want);
    }
    return 0;
}

/* The named entry points take the inputs as separate arguments and agree
 * with the descriptor byte for byte. */
static int check_named(void) {
    double a[4 * N], b[4 * N], c[4 * N], out[4 * N], ref[4 * N];
    float af[4 * N], bf[4 * N], cf[4 * N], outf[4 * N], reff[4 * N];
    for (size_t i = 0; i < 4 * N; ++i) {
        a[i] = operand(0, i, 0);
        b[i] = operand(1, i, 1);
        c[i] = operand(2, i, 2);
        af[i] = (float)a[i];
        bf[i] = (float)b[i];
        cf[i] = (float)c[i];
    }
    for (int backend = OT_AUTO; backend <= OT_NEON; ++backend) {
        if (!ot_available(backend)) {
            CHECK(ot_test_negation_f64(a, out, N, backend) == OT_UNAVAILABLE);
            continue;
        }
        CHECK(ot_test_negation_f64(a, out, N, backend) == OT_OK);
        for (size_t i = 0; i < 4 * N; ++i) CHECK(out[i] == -a[i]);
        CHECK(ot_test_negation_f32(af, outf, N, backend) == OT_OK);
        for (size_t i = 0; i < 4 * N; ++i) CHECK(outf[i] == -af[i]);
        CHECK(ot_test_negation_f64_planar(a, out, N, N, backend) == OT_OK);
        for (size_t i = 0; i < 4 * N; ++i) CHECK(out[i] == -a[i]);
        CHECK(ot_test_weighted_sum_f64(a, b, c, out, N, backend) == OT_OK);
        for (size_t i = 0; i < 3 * N; ++i) CHECK(out[i] == a[i] + 2*b[i] - c[i]/2);
        CHECK(ot_test_weighted_sum_f32(af, bf, cf, outf, N, backend) == OT_OK);
        for (size_t i = 0; i < 3 * N; ++i) CHECK(outf[i] == af[i] + 2*bf[i] - cf[i]/2);
        CHECK(ot_test_weighted_sum_f64_planar(a, b, c, ref, N, N, backend) == OT_OK);
        CHECK(memcmp(ref, out, 3 * N * sizeof *out) == 0);
        CHECK(ot_test_weighted_sum_f32_planar(af, bf, cf, reff, N, N, backend) == OT_OK);
        CHECK(memcmp(reff, outf, 3 * N * sizeof *outf) == 0);
    }
    CHECK(ot_test_weighted_sum_f64(a, NULL, c, out, 1, OT_AUTO) == OT_INVALID);
    CHECK(ot_test_weighted_sum_f64(NULL, NULL, NULL, NULL, 0, OT_AUTO) == OT_OK);
    CHECK(ot_test_negation_f32_planar(af, outf, 2, 1, OT_AUTO) == OT_INVALID);
    return 0;
}

int main(void) {
    CHECK(ot_abi_version() == OT_ABI_VERSION && OT_ABI_VERSION == 3);
    CHECK(ot_implementation_count() == 6);
    const ot_implementation_info *negation = ot_implementation_at(0), *sum = ot_implementation_at(1);
    CHECK(!strcmp(negation->id, "I900001") && !strcmp(negation->map, "negation"));
    CHECK(negation->arity == 1 && negation->input_dimensions[0] == 4 && negation->output_dimension == 4);
    CHECK(!strcmp(sum->id, "I900002") && !strcmp(sum->map, "weighted-sum"));
    CHECK(sum->arity == 3 && sum->output_dimension == 3);
    for (size_t k = 0; k < 3; ++k) CHECK(sum->input_dimensions[k] == 3);
    /* Negation has no weighted gates. The weighted sum fuses them where the
     * instruction set allows. */
    for (int backend = OT_AUTO; backend <= OT_NEON; ++backend) {
        CHECK(!negation->fused_multiply_add[backend]);
        CHECK(sum->fused_multiply_add[backend] == (backend >= OT_AVX2 && sum->kernels[backend] != NULL));
    }
    for (size_t index = 0; index < ot_implementation_count(); ++index) {
        const ot_implementation_info *info = ot_implementation_at(index);
        CHECK(check_layouts64(index, info) == 0 && check_layouts32(index, info) == 0);
        for (size_t itemsize = 4; itemsize <= 8; itemsize += 4) {
            if (index < 2) CHECK(check_layouts(index, itemsize) == 0);
            for (size_t count = 0; count <= 40; ++count) {
                int backend = ot_implementation_select(index, count, itemsize);
                CHECK(backend >= OT_SCALAR && ot_implementation_available(index, backend));
                CHECK(ot_implementation_kernel(index, count, itemsize) == info->kernels[backend]);
            }
        }
    }
    for (size_t itemsize = 4; itemsize <= 8; itemsize += 4) CHECK(check_fused(1, itemsize) == 0);
    CHECK(check_named() == 0);
    return 0;
}
