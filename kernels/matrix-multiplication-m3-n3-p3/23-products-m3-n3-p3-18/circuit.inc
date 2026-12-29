/* Generated from circuit C011881,
 * matrix-multiplication-23-products-m3-n3-p3-18.txt by
 * tools/circuit_body.py: 23 products and 58 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u1 = x[6] + x[8];
    const V u2 = x[3] + x[4];
    const V u3 = x[2] + u1;
    const V u4 = x[7] - u2;
    const V v1 = y[4] + y[7];
    const V v2 = y[6] - v1;
    const V v3 = y[1] + v2;
    const V v4 = y[0] - v3;
    const V v5 = y[8] + v1;
    const V v6 = y[3] - y[5];
    const V v7 = y[1] - v5;
    const V v8 = v4 - v6;

    const V m1 = u1 * v5;

    const V g2 = v2 + v6;

    const V m2 = u2 * g2;
    const V m3 = x[7] * y[5];

    const V g4 = y[2] + v7;

    const V m4 = x[6] * g4;
    const V m5 = u3 * v7;

    const V f6 = x[7] - x[8];

    const V m6 = f6 * y[4];
    const V m7 = x[5] * y[8];

    const V f8 = u1 - u2;

    const V m8 = f8 * v2;

    const V f9 = x[1] - x[2];

    const V m9 = f9 * y[4];

    const V f10 = u3 - x[3];

    const V m10 = f10 * v3;

    const V f11 = x[2] + x[8];
    const V g11 = v1 - y[1];

    const V m11 = f11 * g11;
    const V m12 = x[2] * y[8];

    const V f13 = x[6] + u4;

    const V m13 = f13 * v4;
    const V m14 = x[0] * y[2];

    const V f15 = x[0] + u3;

    const V m15 = f15 * y[1];

    const V f16 = x[2] + x[5];

    const V m16 = f16 * y[6];

    const V f17 = x[4] - x[7];
    const V g17 = v4 - y[3];

    const V m17 = f17 * g17;

    const V f18 = x[0] + x[3];

    const V m18 = f18 * y[0];
    const V m19 = x[1] * y[5];

    const V f20 = x[1] + x[4];

    const V m20 = f20 * y[3];

    const V g21 = y[2] - v8;

    const V m21 = x[3] * g21;

    const V f22 = x[4] - x[5];
    const V g22 = y[6] - y[7];

    const V m22 = f22 * g22;
    const V m23 = u4 * v8;

    const V w1 = m5 + m12;
    const V w2 = m1 + w1;
    const V w3 = m8 + w2;
    const V w4 = m3 - m23;
    const V w5 = m2 + w4;
    const V w6 = w3 + w5;
    const V w7 = m10 - w6;
    const V w8 = m17 + w7;
    out[0] = m18 + m20 + w8;
    out[1] = m9 + m15 - w2;
    out[2] = m12 + m14 + m19;
    out[3] = m16 - w8;
    out[4] = m16 + m22 + w3 - m10;
    out[5] = m7 + m21 + w4 - m17;
    out[6] = m11 + m13 + w6;
    out[7] = m6 + m11 + w2;
    out[8] = m3 + m4 - m11 - w1;
