/* Generated from circuit C010089, cyclic-convolution-8-products-n6.txt by
 * tools/circuit_body.py: 8 products and 58 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w), with 20 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[3];
    const V w1 = x[0] - x[3];
    const V w2 = x[4] + x[1];
    const V w3 = x[4] - x[1];
    const V w4 = x[2] + x[5];
    const V w5 = x[2] - x[5];
    const V w6 = w0 + w2 + w4;
    const V w7 = w0 - w4;
    const V w8 = OT_FMA(w0 + w2, w4, -2);
    const V w9 = w2 - w4;
    const V w10 = w1 + w3 + w5;
    const V w11 = w1 - w5;
    const V w12 = OT_FMA(w1 + w3, w5, -2);
    const V w13 = w3 - w5;
    const V w14 = y[0] + y[3];
    const V w15 = y[0] - y[3];
    const V w16 = y[4] + y[1];
    const V w17 = y[4] - y[1];
    const V w18 = y[2] + y[5];
    const V w19 = y[2] - y[5];
    const V w20 = w14 + w16 + w18;
    const V w21 = w14 - w18;
    const V w22 = OT_FMA(w14 + w16, w18, -2);
    const V w23 = w16 - w18;
    const V w24 = w15 + w17 + w19;
    const V w25 = w15 - w19;
    const V w26 = OT_FMA(w15 + w17, w19, -2);
    const V w27 = w17 - w19;

    const V w28 = w6 * w20;
    const V w29 = w7 * w21;
    const V w30 = w8 * w22;
    const V w31 = w9 * w23;
    const V w32 = w10 * w24;
    const V w33 = w11 * w25;
    const V w34 = w12 * w26;
    const V w35 = w13 * w27;

    const V w36 = OT_FMA(0.5f*w28, w32, 0.5f);
    const V w37 = OT_FMA(0.5f*w28, w32, -0.5f);
    const V w38 = OT_FMA(0.5f*w29, w33, 0.5f);
    const V w39 = OT_FMA(0.5f*w29, w33, -0.5f);
    const V w40 = OT_FMA(0.5f*w30, w34, 0.5f);
    const V w41 = OT_FMA(0.5f*w30, w34, -0.5f);
    const V w42 = OT_FMA(0.5f*w31, w35, 0.5f);
    const V w43 = OT_FMA(0.5f*w31, w35, -0.5f);
    out[0] = OT_RATIO(1, 3)*w36 + w38 - OT_RATIO(1, 3)*w40;
    out[4] = OT_RATIO(1, 3)*w36 - w38 + OT_RATIO(2, 3)*w40 - w42;
    out[2] = OT_RATIO(1, 3)*w36 - OT_RATIO(1, 3)*w40 + w42;
    out[3] = OT_RATIO(1, 3)*w37 + w39 - OT_RATIO(1, 3)*w41;
    out[1] = OT_RATIO(1, 3)*w37 - w39 + OT_RATIO(2, 3)*w41 - w43;
    out[5] = OT_RATIO(1, 3)*w37 - OT_RATIO(1, 3)*w41 + w43;
