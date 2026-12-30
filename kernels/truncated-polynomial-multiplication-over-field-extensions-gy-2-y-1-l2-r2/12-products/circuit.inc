/* Generated from circuit C012384, truncated-polynomial-multiplication-over-f
 * ield-extensions-12-products-gy-2-y-1-l2-r2.txt by tools/circuit_body.py:
 * 12 products and 11 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[0] * y[1];
    const V m2 = x[0] * y[2];
    const V m3 = x[0] * y[3];
    const V m4 = x[1] * y[0];
    const V m5 = x[1] * y[1];
    const V m6 = x[1] * y[2];
    const V m7 = x[1] * y[3];
    const V m8 = x[2] * y[0];
    const V m9 = x[2] * y[1];
    const V m10 = x[3] * y[0];
    const V m11 = x[3] * y[1];

    out[0] = m0 - m5;
    out[1] = m1 + m4 - m5;
    out[2] = m2 + m8 - m11 - m7;
    out[3] = m10 + m3 + m6 + m9 - m11 - m7;
