/* Generated from circuit C011856, matrix-adjugate-18-products-n3-2.txt by
 * tools/circuit_body.py: 18 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V w0 = x[4] * x[8];
    const V w1 = x[5] * x[7];

    out[0] = w0 - w1;

    const V w4 = x[3] * x[8];
    const V w5 = x[5] * x[6];

    const V w6 = w4 - w5;

    const V w9 = x[3] * x[7];
    const V w10 = x[4] * x[6];

    out[6] = w9 - w10;

    const V w14 = x[2] * x[6];
    const V w15 = x[2] * x[4];
    const V w16 = x[2] * x[7];
    const V w17 = x[2] * x[3];
    const V w18 = x[1] * x[6];
    const V w19 = x[1] * x[5];

    out[2] = w19 - w15;

    const V w21 = x[1] * x[8];

    out[1] = w16 - w21;

    const V w23 = x[1] * x[3];
    const V w24 = x[0] * x[7];
    const V w25 = x[0] * x[5];

    out[5] = w17 - w25;
    out[7] = w18 - w24;

    const V w28 = x[0] * x[8];

    out[4] = w28 - w14;

    const V w30 = x[0] * x[4];

    out[8] = w30 - w23;
    out[3] = -w6;
