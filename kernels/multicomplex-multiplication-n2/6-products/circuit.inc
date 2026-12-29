/* Generated from circuit C010037,
 * multicomplex-multiplication-6-products-n2.txt by tools/circuit_body.py: 6
 * products and 22 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 1 negation. Inputs x, y and output out. */
    const V w0 = x[0] - x[3];
    const V w1 = x[0] + x[3];
    const V w2 = x[1] + x[2];
    const V w3 = x[1] - x[2];
    const V w4 = y[0] - y[3];
    const V w5 = y[0] + y[3];
    const V w6 = y[1] + y[2];
    const V w7 = y[1] - y[2];

    const V w8 = w0 * w4;
    const V w9 = w2 * w6;

    const V w10 = w8 - w9;
    const V w11 = w0 + w2;
    const V w12 = w4 + w6;

    const V w13 = w11 * w12;

    const V w14 = w13 - w8;
    const V w15 = w14 - w9;

    const V w16 = w1 * w5;
    const V w17 = w3 * w7;

    const V w18 = w16 - w17;
    const V w19 = w1 + w3;
    const V w20 = w5 + w7;

    const V w21 = w19 * w20;

    const V w22 = w21 - w16;
    const V w23 = w22 - w17;
    const V w24 = w18 + w10;
    const V w25 = 0.5f*w24;
    const V w26 = w25 - w18;
    const V w27 = w23 + w15;
    const V w28 = 0.5f*w27;
    out[2] = w28 - w23;
    out[3] = -w26;
    out[0] = w25;
    out[1] = w28;
