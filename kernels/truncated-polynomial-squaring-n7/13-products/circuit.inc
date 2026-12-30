/* Generated from circuit C012100,
 * truncated-polynomial-squaring-13-products-n7.txt by tools/circuit_body.py:
 * 13 products and 24 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 7 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = 2*x[3];
    const V w1 = 2*x[4];
    const V w2 = 2*x[5];
    const V w3 = 2*x[6];
    const V w4 = x[2] + w1;
    const V w5 = w0 + w2;
    const V w6 = w1 + w3;
    const V w7 = w4 + w5;

    const V w8 = x[2] * w7;

    const V w9 = x[2] - x[1];

    const V w10 = w9 * w5;

    const V w11 = w5 + w6;

    const V w12 = x[1] * w11;

    const V w13 = w8 - w10;
    const V w14 = w12 + w10;
    const V w15 = x[2] - x[0];
    const V w16 = w1 + w2;

    const V w17 = w15 * w16;

    const V w18 = w15 - x[1];

    const V w19 = w18 * w2;

    const V w20 = w2 + w3;

    const V w21 = x[1] * w20;

    const V w22 = w17 - w19;
    const V w23 = w21 + w19;
    const V w24 = w1 + w3;

    const V w25 = x[0] * w24;

    out[4] = w13 - w22;
    out[5] = w14 - w23;
    const V w28 = w25 + w22;

    const V w29 = x[3] * x[3];

    out[6] = w28 + w29;
    const V w31 = 2*x[2];
    const V w32 = 2*x[3];
    const V w33 = x[1] + w31;

    const V w34 = x[1] * w33;

    const V w35 = x[1] - x[0];

    const V w36 = w35 * w31;

    const V w37 = w31 + w32;

    const V w38 = x[0] * w37;

    out[2] = w34 - w36;
    out[3] = w38 + w36;
    const V w41 = 2*x[1];

    out[1] = x[0] * w41;
    out[0] = x[0] * x[0];
