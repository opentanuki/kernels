/* Generated from circuit C012513,
 * clifford-right-contraction-blade-direct-q3-p0-q3.txt by
 * tools/circuit_body.py: 27 products and 19 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[1];
    const V m2 = x[2] * y[2];
    const V m3 = x[3] * y[3];
    const V m4 = x[4] * y[4];
    const V m5 = x[5] * y[5];
    const V m6 = x[6] * y[6];
    const V m7 = x[7] * y[7];

    out[0] = m0 - m1 - m2 - m3 - m4 - m5 - m6 + m7;

    const V m8 = x[1] * y[0];
    const V m9 = x[3] * y[2];
    const V m10 = x[5] * y[4];
    const V m11 = x[7] * y[6];

    out[1] = m8 - m9 - m10 - m11;

    const V m12 = x[2] * y[0];
    const V m13 = x[3] * y[1];
    const V m14 = x[6] * y[4];
    const V m15 = x[7] * y[5];

    out[2] = m12 + m13 - m14 + m15;

    const V m16 = x[3] * y[0];
    const V m17 = x[7] * y[4];

    out[3] = m16 - m17;

    const V m18 = x[4] * y[0];
    const V m19 = x[5] * y[1];
    const V m20 = x[6] * y[2];
    const V m21 = x[7] * y[3];

    out[4] = m18 + m19 + m20 - m21;

    const V m22 = x[5] * y[0];
    const V m23 = x[7] * y[2];

    out[5] = m22 + m23;

    const V m24 = x[6] * y[0];
    const V m25 = x[7] * y[1];

    out[6] = m24 - m25;

    const V m26 = x[7] * y[0];
    out[7] = m26;
