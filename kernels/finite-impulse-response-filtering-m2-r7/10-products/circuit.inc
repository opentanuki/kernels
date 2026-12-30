/* Generated from circuit C011408,
 * finite-impulse-response-filtering-10-products-m2-r7.txt by
 * tools/circuit_body.py: 10 products and 26 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[2];
    const V w1 = y[2] - y[1];
    const V w2 = w0 + x[1];
    const V w3 = 0.5f*w2;
    const V w4 = y[1] + y[2];

    const V w5 = w3 * w4;

    const V w6 = w0 - x[1];
    const V w7 = 0.5f*w6;

    const V w8 = w7 * w1;

    const V w9 = y[0] - y[2];

    const V w10 = x[0] * w9;

    const V w11 = w10 + w5;
    const V w12 = w11 + w8;
    const V w13 = w5 - w8;
    const V w14 = y[1] - y[3];

    const V w15 = x[2] * w14;

    const V w16 = w13 - w15;

    const V w17 = x[3] * y[3];
    const V w18 = x[3] * y[4];

    const V w19 = w12 + w17;
    const V w20 = w16 + w18;
    const V w21 = x[4] + x[6];
    const V w22 = y[6] - y[5];
    const V w23 = w21 + x[5];
    const V w24 = 0.5f*w23;
    const V w25 = y[5] + y[6];

    const V w26 = w24 * w25;

    const V w27 = w21 - x[5];
    const V w28 = 0.5f*w27;

    const V w29 = w28 * w22;

    const V w30 = y[4] - y[6];

    const V w31 = x[4] * w30;

    const V w32 = w31 + w26;
    const V w33 = w32 + w29;
    const V w34 = w26 - w29;
    const V w35 = y[5] - y[7];

    const V w36 = x[6] * w35;

    const V w37 = w34 - w36;
    out[0] = w19 + w33;
    out[1] = w20 + w37;
