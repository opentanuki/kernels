/* Generated from circuit C009901,
 * simultaneous-matrix-multiplication-7-products-p1-q2-2.txt by
 * tools/circuit_body.py: 7 products and 30 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[3];
    const V w1 = y[0] + y[3];

    const V w2 = w0 * w1;

    const V w3 = x[2] + x[3];

    const V w4 = w3 * y[0];

    const V w5 = y[1] - y[3];

    const V w6 = x[0] * w5;

    const V w7 = y[2] - y[0];

    const V w8 = x[3] * w7;

    const V w9 = x[0] + x[1];

    const V w10 = w9 * y[3];

    const V w11 = x[2] - x[0];
    const V w12 = y[0] + y[1];

    const V w13 = w11 * w12;

    const V w14 = x[1] - x[3];
    const V w15 = y[2] + y[3];

    const V w16 = w14 * w15;

    const V w17 = w2 + w8;
    const V w18 = w17 - w10;
    const V w19 = w18 + w16;
    const V w20 = w19 + w2;
    const V w21 = w20 + w8;
    const V w22 = w21 - w10;
    const V w23 = w22 + w16;
    out[0] = 0.5f*w23;
    const V w25 = w6 + w10;
    const V w26 = w25 + w6;
    const V w27 = w26 + w10;
    out[1] = 0.5f*w27;
    const V w29 = w4 + w8;
    const V w30 = w29 + w4;
    const V w31 = w30 + w8;
    out[2] = 0.5f*w31;
    const V w33 = w2 - w4;
    const V w34 = w33 + w6;
    const V w35 = w34 + w13;
    const V w36 = w35 + w2;
    const V w37 = w36 - w4;
    const V w38 = w37 + w6;
    const V w39 = w38 + w13;
    out[3] = 0.5f*w39;
