/* Generated from circuit C000025, pure-quaternion-multiplication-direct.txt
 * by tools/circuit_body.py: 9 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V p1 = x[0] * y[0];
    const V p2 = x[1] * y[1];
    const V p3 = x[2] * y[2];
    const V m1 = x[1] * y[2];
    const V m2 = x[2] * y[1];
    const V m3 = x[2] * y[0];
    const V m4 = x[0] * y[2];
    const V m5 = x[0] * y[1];
    const V m6 = x[1] * y[0];

    const V s = p1 + p2;
    const V d = s + p3;
    out[1] = m1 - m2;
    out[2] = m3 - m4;
    out[3] = m5 - m6;
    out[0] = -d;
