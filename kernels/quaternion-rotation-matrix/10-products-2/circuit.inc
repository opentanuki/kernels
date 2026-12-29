/* Generated from circuit C011514,
 * quaternion-rotation-matrix-10-products-2.txt by tools/circuit_body.py: 10
 * products and 26 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V w0 = x[0] * x[0];
    const V w1 = x[3] * x[3];
    const V w2 = x[2] * x[2];
    const V w3 = x[1] * x[1];

    const V w4 = w0 + w2;
    const V w5 = w1 + w3;
    const V w6 = w0 - w2;
    const V w7 = w1 - w3;
    const V w8 = w4 + w5;
    const V w9 = w4 - w5;
    const V w10 = w6 + w7;
    const V w11 = w6 - w7;
    const V w12 = x[1] + x[2];

    const V w13 = w12 * w12;

    const V w14 = x[0] + x[3];

    const V w15 = w14 * w14;

    const V w16 = x[2] + x[3];

    const V w17 = w16 * w16;

    const V w18 = x[0] + x[1];

    const V w19 = w18 * w18;

    const V w20 = x[1] + x[3];

    const V w21 = w20 * w20;

    const V w22 = x[0] + x[2];

    const V w23 = w22 * w22;

    const V w24 = w13 - w15;
    out[1] = w24 + w10;
    const V w26 = w21 + w23;
    out[2] = w26 - w8;
    const V w28 = w13 + w15;
    out[3] = w28 - w8;
    const V w30 = w17 - w19;
    out[5] = w30 + w11;
    const V w32 = w21 - w23;
    out[6] = w32 + w9;
    const V w34 = w17 + w19;
    out[7] = w34 - w8;
    out[0] = w11;
    out[4] = w9;
    out[8] = w10;
