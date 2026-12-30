/* Generated from circuit C012679,
 * mendelian-zygotic-squaring-21-products-n3.txt by tools/circuit_body.py: 21
 * products and 39 linear gates, of which 15 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = x[0] * x[1];
    const V m2 = x[0] * x[2];
    const V m3 = x[0] * x[3];
    const V m4 = x[0] * x[4];
    const V m5 = x[0] * x[5];
    const V m6 = x[1] * x[1];
    const V m7 = x[1] * x[2];
    const V m8 = x[1] * x[3];
    const V m9 = x[1] * x[4];
    const V m10 = x[1] * x[5];
    const V m11 = x[2] * x[2];
    const V m12 = x[2] * x[3];
    const V m13 = x[2] * x[4];
    const V m14 = x[2] * x[5];
    const V m15 = x[3] * x[3];
    const V m16 = x[3] * x[4];
    const V m17 = x[3] * x[5];
    const V m18 = x[4] * x[4];
    const V m19 = x[4] * x[5];
    const V m20 = x[5] * x[5];

    const V m21 = OT_FMA(OT_FMA(m7, m11, 0.5f), m6, 0.5f);
    out[0] = OT_FMA(m0 + m1 + m2, m21, 0.5f);
    const V m23 = m13 + m6 + m7 + m9;
    out[1] = OT_FMA(OT_FMA(m1 + m12 + m4 + m8, m23, 0.5f), m3, 2);
    const V m25 = m11 + m13 + m7 + m9;
    out[2] = OT_FMA(OT_FMA(m10 + m14 + m2 + m4, m25, 0.5f), m5, 2);
    const V m27 = OT_FMA(OT_FMA(m9, m18, 0.5f), m6, 0.5f);
    out[3] = OT_FMA(m15 + m16 + m8, m27, 0.5f);
    const V m29 = m13 + m18 + m7 + m9;
    out[4] = OT_FMA(OT_FMA(m10 + m12 + m16 + m19, m17, 2), m29, 0.5f);
    const V m31 = OT_FMA(OT_FMA(m13, m11, 0.5f), m18, 0.5f);
    out[5] = OT_FMA(m14 + m19 + m20, m31, 0.5f);
