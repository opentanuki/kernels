/* Generated from circuit C001904,
 * superform-jordan-superalgebra-multiplication-split-eight-m1-n1.txt by
 * tools/circuit_body.py: 8 products and 10 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V m0 = x[0] + x[1];
    const V m1 = y[0] + y[1];

    const V m2 = m0 * m1;

    const V m3 = x[0] - x[1];
    const V m4 = y[0] - y[1];

    const V m5 = m3 * m4;

    const V m6 = OT_FMA(0.5f*m2, m5, 0.5f);
    out[1] = OT_FMA(0.5f*m2, m5, -0.5f);

    const V m8 = x[2] * y[3];
    const V m9 = x[3] * y[2];

    out[0] = m6 + m8 - m9;

    const V m11 = x[0] * y[2];
    const V m12 = x[2] * y[0];

    out[2] = m11 + m12;

    const V m14 = x[0] * y[3];
    const V m15 = x[3] * y[0];

    out[3] = m14 + m15;
