#include <stddef.h>
#include <stdint.h>

#ifndef OT_BYTES
#define OT_BYTES 0
#endif

#ifdef OT_MODULUS
typedef uint64_t component;
#else
#if OT_PRECISION == 32
typedef float component;
#else
typedef double component;
#endif
#endif

#if OT_BYTES
typedef component lane_vector __attribute__((vector_size(OT_BYTES)));
#define OT_LANES (OT_BYTES / sizeof(component))
#else
typedef component lane_vector;
#define OT_LANES 1
#endif

typedef union {
    lane_vector vector;
    component lane[OT_LANES];
} packed;

static inline lane_vector splat(component value)
{
    packed result;
    for (size_t i = 0; i < OT_LANES; ++i)
        result.lane[i] = value;
    return result.vector;
}

static inline size_t item(size_t row, size_t coordinate, size_t dim, size_t stride)
{
    return stride ? coordinate * stride + row : row * dim + coordinate;
}

#ifdef OT_MODULUS
typedef lane_vector value;

static inline lane_vector reduce(lane_vector x)
{
    return x % splat(OT_MODULUS);
}

#ifdef OT_DEGREE
static const uint64_t polynomial[OT_DEGREE] = OT_POLYNOMIAL;

static inline void unpack(value x, lane_vector coefficients[OT_DEGREE])
{
    for (size_t i = 0; i < OT_DEGREE; ++i) {
        coefficients[i] = reduce(x);
        x /= splat(OT_MODULUS);
    }
}

static inline value pack(const lane_vector coefficients[OT_DEGREE])
{
    value result = splat(0);
    for (size_t i = OT_DEGREE; i-- > 0;)
        result = result * splat(OT_MODULUS) + coefficients[i];
    return result;
}

static inline value add(value x, value y)
{
    lane_vector a[OT_DEGREE], b[OT_DEGREE];
    unpack(x, a);
    unpack(y, b);
    for (size_t i = 0; i < OT_DEGREE; ++i)
        a[i] = reduce(a[i] + b[i]);
    return pack(a);
}

static inline value mul(value x, value y)
{
    lane_vector a[OT_DEGREE], b[OT_DEGREE], product[2 * OT_DEGREE - 1] = {0};
    unpack(x, a);
    unpack(y, b);
    for (size_t i = 0; i < OT_DEGREE; ++i)
        for (size_t j = 0; j < OT_DEGREE; ++j)
            product[i + j] = reduce(product[i + j] + reduce(a[i] * b[j]));

    for (size_t i = 2 * OT_DEGREE - 1; i-- > OT_DEGREE;)
        for (size_t j = 0; j < OT_DEGREE; ++j) {
            size_t k = i - OT_DEGREE + j;
            lane_vector term = reduce(product[i] * splat(polynomial[j]));
            product[k] = reduce(product[k] + splat(OT_MODULUS) - term);
        }
    return pack(product);
}
#else
static inline value add(value x, value y) { return reduce(x + y); }
static inline value mul(value x, value y) { return reduce(x * y); }
#endif

static inline value literal(uint64_t x) { return splat(x); }

static inline value inverse(value x, int *status)
{
    value result = literal(1);
    value power = x;
    for (uint64_t exponent = OT_INVERSE_EXPONENT; exponent; exponent >>= 1) {
        if (exponent & 1)
            result = mul(result, power);
        if (exponent > 1)
            power = mul(power, power);
    }
    packed check = { .vector = mul(x, result) };
    for (size_t i = 0; i < OT_LANES; ++i)
        if (check.lane[i] != 1)
            *status = 2;
    return result;
}

static inline value load(const component *buffer, size_t coordinate, size_t dim, size_t row,
                         size_t active, size_t stride, int *status)
{
    packed result;
    for (size_t i = 0; i < OT_LANES; ++i) {
        size_t at = item(row + (i < active ? i : 0), coordinate, dim, stride);
        uint64_t x = buffer[at];
        if (x >= OT_ORDER) {
            *status = 1;
            x = 0;
        }
        result.lane[i] = x;
    }
    return result.vector;
}

static inline void store(component *buffer, size_t coordinate, size_t dim, size_t row,
                         size_t active, size_t stride, value x)
{
    packed result = { .vector = x };
    for (size_t i = 0; i < active; ++i)
        buffer[item(row + i, coordinate, dim, stride)] = result.lane[i];
}

#else
typedef struct { lane_vector real, imag; } value;

static inline value literal(component real, component imag)
{
    return (value){ splat(real), splat(imag) };
}

static inline value add(value x, value y)
{
    return (value){ x.real + y.real, x.imag + y.imag };
}

static inline value mul(value x, value y)
{
    return (value){ x.real * y.real - x.imag * y.imag, x.real * y.imag + x.imag * y.real };
}

static inline value load(const component *buffer, size_t coordinate, size_t dim, size_t row,
                         size_t active, size_t stride, int *status)
{
    (void)status;
    packed real, imag;
    for (size_t i = 0; i < OT_LANES; ++i) {
        size_t at = 2 * item(row + (i < active ? i : 0), coordinate, dim, stride);
        real.lane[i] = buffer[at];
        imag.lane[i] = buffer[at + 1];
    }
    return (value){ real.vector, imag.vector };
}

static inline void store(component *buffer, size_t coordinate, size_t dim, size_t row,
                         size_t active, size_t stride, value x)
{
    packed real = { .vector = x.real }, imag = { .vector = x.imag };
    for (size_t i = 0; i < active; ++i) {
        size_t at = 2 * item(row + i, coordinate, dim, stride);
        buffer[at] = real.lane[i];
        buffer[at + 1] = imag.lane[i];
    }
}
#endif
