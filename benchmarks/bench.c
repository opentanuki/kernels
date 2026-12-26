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

static const char *names[] = {"auto", "scalar", "sse2", "avx2", "avx512", "neon"};

/* The registry supplies all implementations. Each map supplies one
 * independent long-double reference regardless of its implementation count.
 * Element i of its first argument points to the coefficients of input i.
 * A map whose input domain is the unit sphere of its first input has the
 * flag sphere. */
#define OT_MAP(slug, fn, sphere) void fn(const long double *const *, long double *);
#include "maps.inc"
#undef OT_MAP
typedef struct {
    const char *slug;
    void (*reference)(const long double *const *, long double *);
    int sphere;
} study;
static const study studies[] = {
#define OT_MAP(slug, fn, sphere) {slug, fn, sphere},
#include "maps.inc"
#undef OT_MAP
};
#define MAP_COUNT (sizeof studies / sizeof *studies)

static void *allocate(size_t count, size_t width, size_t bytes) {
    if (!width || count > SIZE_MAX / bytes / width) exit(2);
    void *p = calloc(count * width, bytes);
    if (!p) exit(2);
    return p;
}

#define REAL double
#define FIELD f64
#define PLANAR_FIELD planar_f64
#define PLANARIZE planarize64
#define BENCH bench64
#define OBSERVE observe64
#include "timing.inc"
#define REAL float
#define FIELD f32
#define PLANAR_FIELD planar_f32
#define PLANARIZE planarize32
#define BENCH bench32
#define OBSERVE observe32
#include "timing.inc"

static void metadata(const study *map) {
    printf("{\"compiler\":\"%s\",\"build_type\":\"%s\","
           "\"long_double_bits\":%d,\"map\":\"%s\",\"backends\":[",
           OT_COMPILER, OT_CONFIG, LDBL_MANT_DIG, map->slug);
    for (int k = OT_AUTO; k <= OT_NEON; ++k)
        if (ot_available(k)) printf("%s\"%s\"", k ? "," : "", names[k]);
    printf("],\"implementations\":{");
    int first = 1;
    for (size_t i = 0; i < ot_implementation_count(); ++i) {
        const ot_implementation_info *info = ot_implementation_at(i);
        if (strcmp(info->map, map->slug)) continue;
        printf("%s\"%s\":{\"id\":\"%s\",\"algorithm\":\"%s\",\"kernels\":{",
               first ? "" : ",", info->slug, info->id, info->algorithm);
        const char *separator = "";
        for (int k = OT_SCALAR; k <= OT_NEON; ++k) {
            if (!info->kernels[k]) continue;
            printf("%s\"%s\":\"%s\"", separator, names[k], info->kernels[k]);
            separator = ",";
        }
        printf("},\"fused_multiply_add\":{");
        separator = "";
        for (int k = OT_SCALAR; k <= OT_NEON; ++k) {
            if (!info->kernels[k]) continue;
            printf("%s\"%s\":%s", separator, names[k], info->fused_multiply_add[k] ? "true" : "false");
            separator = ",";
        }
        printf("},\"precisions\":[%s%s%s],\"backends\":[", info->f32 ? "\"float32\"" : "",
               info->f32 && info->f64 ? "," : "", info->f64 ? "\"float64\"" : "");
        for (int k = OT_AUTO; k <= OT_NEON; ++k)
            if (ot_implementation_available(i, k)) printf("%s\"%s\"", k ? "," : "", names[k]);
        printf("],\"layouts\":[\"rows\"%s]}", info->planar_f32 || info->planar_f64 ? ",\"planar\"" : "");
        first = 0;
    }
    puts("}}");
}

int main(int argc, char **argv) {
    if (argc == 2 && !strcmp(argv[1], "--list-maps")) {
        for (size_t i = 0; i < MAP_COUNT; ++i) puts(studies[i].slug);
        return 0;
    }
    int meta = argc >= 2 && !strcmp(argv[1], "--metadata");
    int required = meta ? 2 : 4;
    const study *map = NULL;
    if (argc == required && MAP_COUNT == 1) map = studies;
    if (argc == required + 1) {
        for (size_t i = 0; i < MAP_COUNT; ++i)
            if (!strcmp(studies[i].slug, argv[required])) map = &studies[i];
    }
    if (!map) {
        fprintf(stderr, "Usage: ot_bench batch blocks milliseconds [map] or --metadata [map]. "
                        "Choose a map from --list-maps.\n");
        return 2;
    }
    if (meta) {
        metadata(map);
        return 0;
    }
    long n = strtol(argv[1], NULL, 10), blocks = strtol(argv[2], NULL, 10);
    double ms = strtod(argv[3], NULL);
    if (n < 1 || n > 10000000 || blocks < 1 || blocks > 10000 ||
        !(ms >= 0.1 && ms <= 60000)) return 2;
    puts("implementation,dtype,backend,layout,selected,kernel,block,position,stack_offset,passes,"
         "products,elapsed_ns,mean_abs_error,max_abs_error,checksum");
    bench32(map, (size_t)n, (int)blocks, ms/1000);
    bench64(map, (size_t)n, (int)blocks, ms/1000);
    return 0;
}
