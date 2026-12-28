/* Generated from circuit C005148,
 * norton-sakuma-3a-multiplication-axis-pairs-thirteen.txt by
 * tools/circuit_body.py: 13 products and 22 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 11 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V s = x[0] + x[1] + x[2];
    const V t = y[0] + y[1] + y[2];
    const V g = 0.03125f*s + OT_RATIO(1, 3)*x[3];
    const V k = 0.03125f*t + OT_RATIO(1, 3)*y[3];

    const V p = x[0] * y[0];
    const V q = x[1] * y[1];
    const V r = x[2] * y[2];
    const V l0 = x[0] * k;
    const V l1 = x[1] * k;
    const V l2 = x[2] * k;
    const V r0 = g * y[0];
    const V r1 = g * y[1];
    const V r2 = g * y[2];
    const V sums = s * t;
    const V su = s * y[3];
    const V tv = x[3] * t;

    const V m = su + tv;

    const V z = x[3] * y[3];

    const V pairs = sums - p - q - r;
    const V w = 0.03125f*pairs - OT_RATIO(1, 9)*m;
    out[0] = 0.9375f*p + l0 + r0 + w;
    out[1] = 0.9375f*q + l1 + r1 + w;
    out[2] = 0.9375f*r + l2 + r2 + w;
    out[3] = z - 0.06591796875f*pairs + 0.15625f*m;
