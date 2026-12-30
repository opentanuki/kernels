/* Generated from circuit C010898,
 * polynomial-multiplication-19-products-m3-n11.txt by tools/circuit_body.py:
 * 19 products and 74 linear gates, of which 27 are weighted gates OT_FMA(v,
 * u, w), with 24 separate scalings and 0 negations. Inputs x, y and output
 * out. */
    const V w0 = x[0] + x[1] + x[2];
    const V w1 = x[0] - x[1] + x[2];
    const V w2 = OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 4);
    const V w3 = y[0] + y[1] + y[2];
    const V w4 = y[0] - y[1] + y[2];
    const V w5 = OT_FMA(OT_FMA(y[0], y[1], 2), y[2], 4);

    const V w6 = x[0] * y[0];
    const V w7 = w0 * w3;
    const V w8 = w1 * w4;
    const V w9 = w2 * w5;
    const V w10 = x[2] * y[2];

    out[1] = OT_FMA(OT_FMA(w7, w10, 2), w6, -0.5f) - OT_RATIO(1, 3)*w8 - OT_RATIO(1, 6)*w9;
    out[2] = OT_FMA(0.5f*w7, w8, 0.5f) - w6 - w10;
    const V w13 = OT_FMA(OT_FMA(0.5f*w6, w7, -0.5f) - OT_RATIO(1, 6)*w8 + OT_RATIO(1, 6)*w9, w10, -2);
    const V w14 = y[3] + y[4] + y[5];
    const V w15 = y[3] - y[4] + y[5];
    const V w16 = OT_FMA(OT_FMA(y[3], y[4], 2), y[5], 4);

    const V w17 = x[0] * y[3];
    const V w18 = w0 * w14;
    const V w19 = w1 * w15;
    const V w20 = w2 * w16;
    const V w21 = x[2] * y[5];

    const V w22 = OT_FMA(OT_FMA(w18, w21, 2), w17, -0.5f) - OT_RATIO(1, 3)*w19 - OT_RATIO(1, 6)*w20;
    out[5] = OT_FMA(0.5f*w18, w19, 0.5f) - w17 - w21;
    const V w24 = OT_FMA(OT_FMA(0.5f*w17, w18, -0.5f) - OT_RATIO(1, 6)*w19 + OT_RATIO(1, 6)*w20, w21, -2);
    out[3] = w13 + w17;
    out[4] = w10 + w22;
    const V w27 = y[6] + y[7] + y[8];
    const V w28 = y[6] - y[7] + y[8];
    const V w29 = OT_FMA(OT_FMA(y[6], y[7], 2), y[8], 4);

    const V w30 = x[0] * y[6];
    const V w31 = w0 * w27;
    const V w32 = w1 * w28;
    const V w33 = w2 * w29;
    const V w34 = x[2] * y[8];

    const V w35 = OT_FMA(OT_FMA(w31, w34, 2), w30, -0.5f) - OT_RATIO(1, 3)*w32 - OT_RATIO(1, 6)*w33;
    out[8] = OT_FMA(0.5f*w31, w32, 0.5f) - w30 - w34;
    const V w37 = OT_FMA(OT_FMA(0.5f*w30, w31, -0.5f) - OT_RATIO(1, 6)*w32 + OT_RATIO(1, 6)*w33, w34, -2);
    out[6] = w24 + w30;
    out[7] = w21 + w35;
    const V w40 = y[9] + y[10];
    const V w41 = y[9] - y[10];
    const V w42 = OT_FMA(y[9], y[10], 2);

    const V w43 = x[0] * y[9];
    const V w44 = w0 * w40;
    const V w45 = w1 * w41;
    const V w46 = w2 * w42;

    const V w47 = OT_FMA(w44, w43, -0.5f) - OT_RATIO(1, 3)*w45 - OT_RATIO(1, 6)*w46;
    out[11] = OT_FMA(0.5f*w44, w45, 0.5f) - w43;
    out[12] = OT_FMA(0.5f*w43, w44, -0.5f) - OT_RATIO(1, 6)*w45 + OT_RATIO(1, 6)*w46;
    out[9] = w37 + w43;
    out[10] = w34 + w47;
    out[0] = w6;
