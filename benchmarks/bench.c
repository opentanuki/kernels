/* Native paired timing. See run.py for the report and paired ratios. */
#define _POSIX_C_SOURCE 200809L
#include "opentanuki/kernel.h"
#include <math.h>
#include <float.h>
#include <inttypes.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#ifdef _WIN32
#include <windows.h>
static double seconds(void) {
    LARGE_INTEGER t, f;
    QueryPerformanceCounter(&t);
    QueryPerformanceFrequency(&f);
    return (double)t.QuadPart / (double)f.QuadPart;
}
#else
#include <time.h>
static double seconds(void) {
    struct timespec t;
    if (clock_gettime(CLOCK_MONOTONIC, &t)) exit(2);
    return (double)t.tv_sec + 1e-9 * t.tv_nsec;
}
#endif

#ifdef _MSC_VER
#include <malloc.h>
#define STACK_BYTES _alloca
#define NOINLINE __declspec(noinline)
#else
#define STACK_BYTES __builtin_alloca
#define NOINLINE __attribute__((noinline))
#endif

/* Use the same 53-bit input stream for both precisions on every runner. */
static double operand(uint64_t *state) {
    *state = *state * UINT64_C(6364136223846793005) + 1;
    return (double)(*state >> 11) * 0x1p-52 - 1.0;
}

/* FNV-1a over scalar output bytes, computed outside the timed region. */
static uint64_t checksum(const void *buf, size_t size) {
    const unsigned char *data = buf;
    uint64_t h = UINT64_C(14695981039346656037);
    for (size_t i = 0; i < size; ++i)
        h = (h ^ data[i]) * UINT64_C(1099511628211);
    return h;
}

/* Independent direct product. Each row is a pair of imaginary indices
 * followed by the two signed coefficients of their product. */
static void direct(const long double *a, const long double *b, long double *z) {
    const int pairs[][4] = {
        {1,2,3,4}, {1,3,-2,-4}, {1,4,-2,-3},
        {2,3,1,4}, {2,4,-1,-3}, {3,4,-1,-2}
    };
    z[0] = a[0]*b[0];
    for (int i = 1; i < 5; ++i) {
        z[0] -= 2*a[i]*b[i];
        z[i] = a[0]*b[i] + b[0]*a[i];
    }
    for (int r = 0; r < 6; ++r) {
        int i = pairs[r][0], j = pairs[r][1];
        long double d = a[i]*b[j] - a[j]*b[i];
        for (int k = 2; k < 4; ++k) {
            int index = pairs[r][k];
            z[abs(index)] += index < 0 ? -d : d;
        }
    }
}

static const char *names[] = {"auto", "scalar", "sse2", "avx2", "avx512", "neon"};

static const char *algorithms[] = {"studio-44", "guarded-44"};

#define REAL double
#define MUL ot_pentarnion_mul_f64
#define GUARDED ot_pentarnion_mul_guarded44_f64
#define BENCH bench64
#define OBSERVE observe64
#include "timing.inc"
#define REAL float
#define MUL ot_pentarnion_mul_f32
#define GUARDED ot_pentarnion_mul_guarded44_f32
#define BENCH bench32
#define OBSERVE observe32
#include "timing.inc"

int main(int argc, char **argv) {
    if (argc == 2 && !strcmp(argv[1], "--metadata")) {
        printf("{\"compiler\":\"%s\",\"build_type\":\"%s\","
               "\"long_double_bits\":%d,\"backends\":[",
               OT_COMPILER, OT_CONFIG, LDBL_MANT_DIG);
        for (int k = OT_AUTO; k <= OT_NEON; ++k)
            if (ot_available(k)) printf("%s\"%s\"", k ? "," : "", names[k]);
        puts("]}");
        return 0;
    }
    if (argc != 4) {
        fprintf(stderr, "Usage: ot_bench batch blocks milliseconds\n");
        return 2;
    }
    long n = strtol(argv[1], NULL, 10), blocks = strtol(argv[2], NULL, 10);
    double ms = strtod(argv[3], NULL);
    if (n < 1 || n > 10000000 || blocks < 1 || blocks > 10000 ||
        !(ms >= 0.1 && ms <= 60000)) return 2;
    puts("algorithm,dtype,backend,selected,block,position,stack_offset,passes,products,"
         "elapsed_ns,mean_abs_error,max_abs_error,checksum");
    bench32((size_t)n, (int)blocks, ms/1000);
    bench64((size_t)n, (int)blocks, ms/1000);
    return 0;
}
