/* Generated from circuit C011475,
 * pure-quaternion-multiplication-7-products-2.txt by tools/circuit_body.py:
 * 7 products and 23 linear gates, of which 3 are weighted gates OT_FMA(v, u,
 * w), with 4 separate scalings and 3 negations. Inputs x, y and output out. */
    const V w1 = -x[1];
    const V w2 = x[0] + x[2];
    const V w3 = x[0] - x[2];
    const V w4 = x[1] + w2;
    const V w5 = x[1] - w2;
    const V w6 = w1 + w3;
    const V w7 = w1 - w3;
    const V w8 = -y[1];
    const V w9 = y[0] + y[2];
    const V w10 = y[0] - y[2];
    const V w11 = y[1] + w9;
    const V w12 = y[1] - w9;
    const V w13 = w8 + w10;
    const V w14 = w8 - w10;
    const V w15 = 0.25f*w4;
    const V w16 = 0.25f*w5;
    const V w17 = 0.25f*w6;
    const V w18 = 0.25f*w7;

    const V w19 = w15 * w11;
    const V w20 = w16 * w12;
    const V w21 = w17 * w13;
    const V w22 = w18 * w14;

    const V w23 = w19 + w21;
    const V w24 = w19 - w21;
    const V w25 = w20 + w22;
    const V w26 = w20 - w22;
    const V w27 = w23 + w25;
    const V w28 = w23 - w25;
    const V w29 = w24 + w26;
    const V w30 = w24 - w26;
    out[0] = -w27;

    const V w32 = x[2] * y[1];

    out[1] = OT_FMA(w28, w32, -2);

    const V w34 = x[0] * y[2];

    out[2] = OT_FMA(w29, w34, -2);

    const V w36 = x[1] * y[0];

    out[3] = OT_FMA(w30, w36, -2);
