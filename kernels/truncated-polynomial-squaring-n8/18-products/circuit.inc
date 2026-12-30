/* Generated from circuit C011172,
 * truncated-polynomial-squaring-18-products-n8.txt by tools/circuit_body.py:
 * 18 products and 21 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 12 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = x[0] * x[0];
    const V w1 = x[0] * x[2];

    const V w2 = 2*w1;

    const V w3 = x[0] * x[4];

    const V w4 = 2*w3;

    const V w5 = x[2] * x[2];

    const V w6 = w4 + w5;

    const V w7 = x[0] * x[6];

    const V w8 = 2*w7;

    const V w9 = x[2] * x[4];

    const V w10 = 2*w9;
    const V w11 = w8 + w10;

    const V w12 = x[1] * x[1];
    const V w13 = x[1] * x[3];

    const V w14 = 2*w13;

    const V w15 = x[1] * x[5];

    const V w16 = 2*w15;

    const V w17 = x[3] * x[3];

    const V w18 = w16 + w17;

    const V w19 = x[1] * x[7];

    const V w20 = 2*w19;

    const V w21 = x[3] * x[5];

    const V w22 = 2*w21;
    const V w23 = w20 + w22;
    const V w24 = x[0] + x[1];
    const V w25 = x[2] + x[3];
    const V w26 = x[4] + x[5];
    const V w27 = x[6] + x[7];

    const V w28 = w24 * w24;
    const V w29 = w24 * w25;

    const V w30 = 2*w29;

    const V w31 = w24 * w26;

    const V w32 = 2*w31;

    const V w33 = w25 * w25;

    const V w34 = w32 + w33;

    const V w35 = w24 * w27;

    const V w36 = 2*w35;

    const V w37 = w25 * w26;

    const V w38 = 2*w37;
    const V w39 = w36 + w38;
    const V w40 = w28 - w0;
    const V w41 = w30 - w2;
    const V w42 = w34 - w6;
    const V w43 = w39 - w11;
    out[1] = w40 - w12;
    out[3] = w41 - w14;
    out[5] = w42 - w18;
    out[7] = w43 - w23;
    out[2] = w2 + w12;
    out[4] = w6 + w14;
    out[6] = w11 + w18;
    out[0] = w0;
