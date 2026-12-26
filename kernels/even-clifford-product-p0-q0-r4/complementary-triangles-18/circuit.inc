/* Generated from circuit C001121,
 * even-clifford-product-complementary-triangles-18.txt by
 * tools/circuit_body.py: 18 products and 40 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[0] * y[7];
    const V m2 = x[7] * y[0];
    const V m3 = x[1] * y[1];

    const V m4 = x[0] + x[1];
    const V m5 = y[0] + y[1];

    const V m6 = m4 * m5;

    out[1] = m6 - m0 - m3;

    const V m8 = x[6] * y[6];

    const V m9 = x[0] + x[6];
    const V m10 = y[0] + y[6];

    const V m11 = m9 * m10;

    out[6] = m11 - m0 - m8;
    const V m13 = x[1] + x[6];
    const V m14 = y[1] + y[6];

    const V m15 = m13 * m14;
    const V m16 = x[2] * y[2];

    const V m17 = x[0] + x[2];
    const V m18 = y[0] + y[2];

    const V m19 = m17 * m18;

    out[2] = m19 - m0 - m16;

    const V m21 = x[5] * y[5];

    const V m22 = x[0] + x[5];
    const V m23 = y[0] + y[5];

    const V m24 = m22 * m23;

    out[5] = m24 - m0 - m21;
    const V m26 = x[2] + x[5];
    const V m27 = y[2] + y[5];

    const V m28 = m26 * m27;
    const V m29 = x[3] * y[3];

    const V m30 = x[0] + x[3];
    const V m31 = y[0] + y[3];

    const V m32 = m30 * m31;

    out[3] = m32 - m0 - m29;

    const V m34 = x[4] * y[4];

    const V m35 = x[0] + x[4];
    const V m36 = y[0] + y[4];

    const V m37 = m35 * m36;

    out[4] = m37 - m0 - m34;
    const V m39 = x[3] + x[4];
    const V m40 = y[3] + y[4];

    const V m41 = m39 * m40;

    out[7] = m1 + m15 + m16 + m2 + m21 + m41 - m28 - m29 - m3 - m34 - m8;
    out[0] = m0;
