/* Generated from circuit C006361,
 * norton-sakuma-3a-multiplication-axis-recovery-eight.txt by
 * tools/circuit_body.py: 8 products and 32 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 10 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V s = x[0] + x[1] + x[2];
    const V t = y[0] + y[1] + y[2];
    const V g = 0.03125f*s + OT_RATIO(1, 3)*x[3];
    const V k = 0.03125f*t + OT_RATIO(1, 3)*y[3];
    const V x0 = x[0] + g;
    const V x1 = x[1] + g;
    const V x2 = x[2] + g;
    const V y0 = y[0] + k;
    const V y1 = y[1] + k;
    const V y2 = y[2] + k;

    const V u = x0 * y0;
    const V v = x1 * y1;
    const V w = x2 * y2;
    const V p = x[0] * y[0];
    const V q = x[1] * y[1];
    const V a = s * t;
    const V b = x[3] * y[3];
    const V c = g * k;

    const V e = OT_FMA(c, a, -0.0009765625f) - OT_RATIO(1, 9)*b;
    const V d = OT_FMA(OT_FMA(u + v + w, a, -0.0625f), e, -32) - 3*c;
    const V r = d - p - q;
    const V f = a - d;
    const V z = 0.03125f*f - OT_RATIO(32, 3)*e - c;
    out[0] = OT_FMA(u, p, -0.0625f) + z;
    out[1] = OT_FMA(v, q, -0.0625f) + z;
    out[2] = OT_FMA(w, r, -0.0625f) + z;
    out[3] = b - 0.06591796875f*f + 15*e;
