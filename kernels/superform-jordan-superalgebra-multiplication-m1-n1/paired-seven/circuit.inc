/* Generated from circuit C001887,
 * superform-jordan-superalgebra-multiplication-paired-seven-m1-n1.txt by
 * tools/circuit_body.py: 7 products and 23 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V m0 = x[0] + x[1];
    const V m1 = y[0] + y[1];

    const V m2 = m0 * m1;

    const V m3 = x[0] - x[1];
    const V m4 = y[0] - y[1];

    const V m5 = m3 * m4;

    const V m6 = OT_FMA(0.5f*m2, m5, 0.5f);
    out[1] = OT_FMA(0.5f*m2, m5, -0.5f);
    const V m8 = x[2] + x[3];
    const V m9 = y[3] - y[2];

    const V m10 = m8 * m9;

    const V m11 = x[0] + x[2];
    const V m12 = y[0] + y[2];

    const V m13 = m11 * m12;

    const V m14 = x[0] - x[2];
    const V m15 = y[0] - y[2];

    const V m16 = m14 * m15;

    const V m17 = x[0] + x[3];
    const V m18 = y[0] + y[3];

    const V m19 = m17 * m18;

    const V m20 = x[0] - x[3];
    const V m21 = y[0] - y[3];

    const V m22 = m20 * m21;

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(m10 + m6, m13, 0.5f), m16, 0.5f), m19, -0.5f), m22, -0.5f);
    out[2] = OT_FMA(0.5f*m13, m16, -0.5f);
    out[3] = OT_FMA(0.5f*m19, m22, -0.5f);
