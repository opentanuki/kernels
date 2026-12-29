/* Generated from circuit C011516,
 * quaternion-rotation-matrix-10-products-3.txt by tools/circuit_body.py: 10
 * products and 29 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V w0 = x[1] + x[2];

    const V w1 = w0 * w0;

    const V w2 = x[0] + x[3];

    const V w3 = w2 * w2;

    const V w4 = x[2] + x[3];

    const V w5 = w4 * w4;

    const V w6 = x[0] + x[1];

    const V w7 = w6 * w6;

    const V w8 = x[1] + x[3];

    const V w9 = w8 * w8;

    const V w10 = x[0] + x[2];

    const V w11 = w10 * w10;
    const V w12 = x[0] * x[0];
    const V w13 = x[1] * x[1];
    const V w14 = x[2] * x[2];
    const V w15 = x[3] * x[3];

    const V w16 = w13 + w14;
    const V w17 = w12 + w15;
    const V w18 = w12 + w14;
    const V w19 = w12 - w14;
    const V w20 = w13 - w15;
    const V w21 = w13 + w15;
    const V w22 = w16 - w17;
    const V w23 = w16 + w17;
    out[8] = w17 - w16;
    const V w25 = w19 + w20;
    const V w26 = w18 - w21;
    const V w27 = w1 - w3;
    out[1] = w27 - w22;
    const V w29 = w9 + w11;
    out[2] = w29 - w23;
    const V w31 = w1 + w3;
    out[3] = w31 - w23;
    const V w33 = w5 - w7;
    out[5] = w33 + w25;
    const V w35 = w9 - w11;
    out[6] = w35 + w26;
    const V w37 = w5 + w7;
    out[7] = w37 - w23;
    out[0] = w25;
    out[4] = w26;
