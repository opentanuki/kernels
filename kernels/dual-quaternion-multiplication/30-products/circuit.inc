/* Generated from circuit C000145,
 * dual-quaternion-multiplication-30-products.txt by tools/circuit_body.py:
 * 30 products and 54 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 8 negations. Inputs x, y and output
 * out. */
    const V ag0 = x[0] + x[1];
    const V ag1 = x[0] + x[2];
    const V ag2 = x[3] - x[1];
    const V ag3 = x[3] - x[2];
    const V ag4 = x[4] + x[5];
    const V ag5 = x[4] + x[6];
    const V ag6 = x[7] - x[5];
    const V ag7 = x[7] - x[6];
    const V bg0 = y[1] - y[0];
    const V bg1 = y[0] + y[3];
    const V bg2 = y[2] - y[1];
    const V bg3 = y[2] + y[3];
    const V bg4 = y[5] - y[4];
    const V bg5 = y[4] + y[7];
    const V bg6 = y[6] - y[5];
    const V bg7 = y[6] + y[7];

    const V m0 = ag0 * bg3;
    const V m1 = ag3 * bg3;
    const V m2 = x[2] * y[1];
    const V m3 = ag1 * bg2;
    const V m4 = ag3 * bg0;
    const V m5 = ag0 * bg0;
    const V m6 = ag2 * bg1;
    const V m7 = x[1] * y[0];
    const V m8 = x[3] * y[3];
    const V m9 = x[0] * y[2];
    const V m10 = ag4 * bg3;
    const V m11 = ag7 * bg3;
    const V m12 = x[6] * y[1];
    const V m13 = ag5 * bg2;
    const V m14 = ag7 * bg0;
    const V m15 = ag6 * bg1;
    const V m16 = x[5] * y[0];
    const V m17 = x[7] * y[3];
    const V m18 = x[4] * y[2];
    const V m19 = ag0 * bg7;
    const V m20 = ag3 * bg7;
    const V m21 = x[2] * y[5];
    const V m22 = ag1 * bg6;
    const V m23 = ag3 * bg4;
    const V m24 = ag0 * bg4;
    const V m25 = ag2 * bg5;
    const V m26 = x[1] * y[4];
    const V m27 = x[3] * y[7];
    const V m28 = x[0] * y[6];
    const V m29 = ag4 * bg0;

    const V cg15 = -m18 - m28;
    const V cg14 = -m12 - m21;
    const V cg13 = cg15 + cg14;
    const V cg12 = -m17 - m27;
    const V cg11 = m16 + m26;
    const V cg10 = cg11 - cg12;
    const V cg7 = -m9 - m2;
    const V cg4 = m8 + m7;
    const V cg3 = m15 + m25 + cg12 + cg11;
    const V cg2 = -m13 - m22 - cg15 + cg14;
    const V cg1 = m6 - m8 + m7;
    const V cg0 = m9 - m3 - m2;
    out[7] = m10 + m19 + cg13 + cg3;
    out[6] = m14 + m23 - cg13 + cg3;
    out[5] = -m11 - m20 + cg10 + cg2;
    out[4] = -m24 - m29 - cg10 + cg2;
    out[3] = m0 + cg7 + cg1;
    out[2] = m4 - cg7 + cg1;
    out[1] = cg4 - m1 + cg0;
    out[0] = -m5 - cg4 + cg0;
