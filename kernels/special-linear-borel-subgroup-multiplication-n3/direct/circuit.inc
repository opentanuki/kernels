/* Generated from circuit C012337,
 * special-linear-borel-subgroup-multiplication-direct-n3.txt by
 * tools/circuit_body.py: 10 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V m1 = x[0] * y[1];
    const V m2 = x[1] * y[3];

    out[1] = m1 + m2;

    const V m3 = x[0] * y[2];
    const V m4 = x[1] * y[4];
    const V m5 = x[2] * y[5];

    out[2] = m3 + m4 + m5;

    out[3] = x[3] * y[3];
    const V m6 = x[3] * y[4];
    const V m7 = x[4] * y[5];

    out[4] = m6 + m7;

    out[5] = x[5] * y[5];
