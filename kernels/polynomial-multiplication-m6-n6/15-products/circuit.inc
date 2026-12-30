/* Generated from circuit C010907,
 * polynomial-multiplication-15-products-m6-n6.txt by tools/circuit_body.py:
 * 15 products and 89 linear gates, of which 27 are weighted gates OT_FMA(v,
 * u, w), with 18 separate scalings and 0 negations. Inputs x, y and output
 * out. */
    const V w0 = x[0] + x[3];
    const V w1 = x[1] + x[4];
    const V w2 = x[2] + x[5];
    const V w3 = x[0] + x[1] + x[2];
    const V w4 = x[0] - x[1] + x[2];
    const V w5 = OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 4);
    const V w6 = w0 + w1 + w2;
    const V w7 = w0 - w1 + w2;
    const V w8 = OT_FMA(OT_FMA(w0, w1, 2), w2, 4);
    const V w9 = x[3] + x[4] + x[5];
    const V w10 = x[3] - x[4] + x[5];
    const V w11 = OT_FMA(OT_FMA(x[3], x[4], 2), x[5], 4);
    const V w12 = y[0] + y[3];
    const V w13 = y[1] + y[4];
    const V w14 = y[2] + y[5];
    const V w15 = y[0] + y[1] + y[2];
    const V w16 = y[0] - y[1] + y[2];
    const V w17 = OT_FMA(OT_FMA(y[0], y[1], 2), y[2], 4);
    const V w18 = w12 + w13 + w14;
    const V w19 = w12 - w13 + w14;
    const V w20 = OT_FMA(OT_FMA(w12, w13, 2), w14, 4);
    const V w21 = y[3] + y[4] + y[5];
    const V w22 = y[3] - y[4] + y[5];
    const V w23 = OT_FMA(OT_FMA(y[3], y[4], 2), y[5], 4);

    const V w24 = x[0] * y[0];
    const V w25 = w3 * w15;
    const V w26 = w4 * w16;
    const V w27 = w5 * w17;
    const V w28 = x[2] * y[2];
    const V w29 = w0 * w12;
    const V w30 = w6 * w18;
    const V w31 = w7 * w19;
    const V w32 = w8 * w20;
    const V w33 = w2 * w14;
    const V w34 = x[3] * y[3];
    const V w35 = w9 * w21;
    const V w36 = w10 * w22;
    const V w37 = w11 * w23;
    const V w38 = x[5] * y[5];

    const V w39 = w29 - w24 - w34;
    const V w40 = w30 - w25 - w35;
    const V w41 = w31 - w26 - w36;
    const V w42 = w32 - w27 - w37;
    const V w43 = w33 - w28 - w38;
    out[1] = OT_FMA(OT_FMA(w25, w28, 2), w24, -0.5f) - OT_RATIO(1, 3)*w26 - OT_RATIO(1, 6)*w27;
    out[2] = OT_FMA(0.5f*w25, w26, 0.5f) - w24 - w28;
    const V w46 = OT_FMA(OT_FMA(0.5f*w24, w25, -0.5f) - OT_RATIO(1, 6)*w26 + OT_RATIO(1, 6)*w27, w28, -2);
    const V w47 = OT_FMA(OT_FMA(w40, w43, 2), w39, -0.5f) - OT_RATIO(1, 3)*w41 - OT_RATIO(1, 6)*w42;
    out[5] = OT_FMA(0.5f*w40, w41, 0.5f) - w39 - w43;
    const V w49 = OT_FMA(OT_FMA(0.5f*w39, w40, -0.5f) - OT_RATIO(1, 6)*w41 + OT_RATIO(1, 6)*w42, w43, -2);
    const V w50 = OT_FMA(OT_FMA(w35, w38, 2), w34, -0.5f) - OT_RATIO(1, 3)*w36 - OT_RATIO(1, 6)*w37;
    out[8] = OT_FMA(0.5f*w35, w36, 0.5f) - w34 - w38;
    out[9] = OT_FMA(OT_FMA(0.5f*w34, w35, -0.5f) - OT_RATIO(1, 6)*w36 + OT_RATIO(1, 6)*w37, w38, -2);
    out[3] = w46 + w39;
    out[4] = w28 + w47;
    out[6] = w49 + w34;
    out[7] = w43 + w50;
    out[0] = w24;
    out[10] = w38;
