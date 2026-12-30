/* Generated from circuit C011399,
 * finite-impulse-response-filtering-6-products-m4-r3.txt by
 * tools/circuit_body.py: 6 products and 28 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 13 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = 0.25f*x[0];
    const V w1 = x[0] + x[2];
    const V w2 = OT_RATIO(1, 6)*w1;
    const V w3 = 0.5f*w0;
    const V w4 = w2 - w3;
    const V w5 = OT_RATIO(1, 6)*x[1];
    const V w6 = 0.5f*w5;
    const V w7 = w2 + w5;
    const V w8 = w5 - w2;
    const V w9 = w4 + w6;
    const V w10 = w4 - w6;
    const V w11 = 4*y[2];
    const V w12 = y[4] - w11;
    const V w13 = 4*y[1];
    const V w14 = y[3] - w13;
    const V w15 = y[4] - y[2];
    const V w16 = y[3] - y[1];
    const V w17 = 2*w16;
    const V w18 = y[0] - y[2];
    const V w19 = 4*w18;
    const V w20 = w19 + w15;
    const V w21 = w12 + w14;
    const V w22 = w12 - w14;
    const V w23 = w15 + w17;
    const V w24 = w15 - w17;
    const V w25 = y[5] - y[3];
    const V w26 = 4*w16;
    const V w27 = w25 - w26;

    const V w28 = w0 * w20;
    const V w29 = w7 * w21;
    const V w30 = w8 * w22;
    const V w31 = w9 * w23;
    const V w32 = w10 * w24;
    const V w33 = x[2] * w27;

    const V w34 = w30 - w29;
    const V w35 = w29 + w30;
    const V w36 = w31 + w32;
    const V w37 = w31 - w32;
    const V w38 = w28 + w34;
    out[0] = w38 + w36;
    const V w40 = 2*w37;
    out[1] = w40 - w35;
    const V w42 = 4*w36;
    out[2] = w34 + w42;
    const V w44 = 8*w37;
    const V w45 = w44 - w35;
    out[3] = w45 + w33;
