/* Generated from circuit C012335,
 * symmetric-matrix-jordan-triple-product-51-products-n3.txt by
 * tools/circuit_body.py: 51 products and 39 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y, z and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[3] * y[3];
    const V w2 = x[4] * y[4];

    const V w3 = w0 + w1 + w2;

    const V w4 = x[0] * y[3];
    const V w5 = x[3] * y[1];
    const V w6 = x[4] * y[5];

    const V w7 = w4 + w5 + w6;

    const V w8 = x[0] * y[4];
    const V w9 = x[3] * y[5];
    const V w10 = x[4] * y[2];

    const V w11 = w8 + w9 + w10;

    const V w12 = x[3] * y[0];
    const V w13 = x[1] * y[3];
    const V w14 = x[5] * y[4];

    const V w15 = w12 + w13 + w14;

    const V w16 = x[1] * y[1];
    const V w17 = x[5] * y[5];

    const V w18 = w1 + w16 + w17;

    const V w19 = x[3] * y[4];
    const V w20 = x[1] * y[5];
    const V w21 = x[5] * y[2];

    const V w22 = w19 + w20 + w21;

    const V w23 = x[4] * y[0];
    const V w24 = x[5] * y[3];
    const V w25 = x[2] * y[4];

    const V w26 = w23 + w24 + w25;

    const V w27 = x[4] * y[3];
    const V w28 = x[5] * y[1];
    const V w29 = x[2] * y[5];

    const V w30 = w27 + w28 + w29;

    const V w31 = x[2] * y[2];

    const V w32 = w2 + w17 + w31;

    const V w33 = w3 * z[0];
    const V w34 = w7 * z[3];
    const V w35 = w11 * z[4];

    out[0] = w33 + w34 + w35;

    const V w37 = w3 * z[3];
    const V w38 = w7 * z[1];
    const V w39 = w11 * z[5];

    const V w40 = w37 + w38 + w39;

    const V w41 = w3 * z[4];
    const V w42 = w7 * z[5];
    const V w43 = w11 * z[2];

    const V w44 = w41 + w42 + w43;

    const V w45 = w15 * z[0];
    const V w46 = w18 * z[3];
    const V w47 = w22 * z[4];

    const V w48 = w45 + w46 + w47;

    const V w49 = w15 * z[3];
    const V w50 = w18 * z[1];
    const V w51 = w22 * z[5];

    out[1] = w49 + w50 + w51;

    const V w53 = w15 * z[4];
    const V w54 = w18 * z[5];
    const V w55 = w22 * z[2];

    const V w56 = w53 + w54 + w55;

    const V w57 = w26 * z[0];
    const V w58 = w30 * z[3];
    const V w59 = w32 * z[4];

    const V w60 = w57 + w58 + w59;

    const V w61 = w26 * z[3];
    const V w62 = w30 * z[1];
    const V w63 = w32 * z[5];

    const V w64 = w61 + w62 + w63;

    const V w65 = w26 * z[4];
    const V w66 = w30 * z[5];
    const V w67 = w32 * z[2];

    out[2] = w65 + w66 + w67;
    out[3] = OT_FMA(0.5f*w40, w48, 0.5f);
    out[4] = OT_FMA(0.5f*w44, w60, 0.5f);
    out[5] = OT_FMA(0.5f*w56, w64, 0.5f);
