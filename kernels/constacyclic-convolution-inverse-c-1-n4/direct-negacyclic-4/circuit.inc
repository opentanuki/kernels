/* Generated from circuit C012526,
 * constacyclic-convolution-inverse-direct-negacyclic-4.txt by
 * tools/circuit_body.py: 32 products and 17 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 0 separate scalings and 2
 * negations. Inputs x and output out. */
    const V w0 = x[0] * x[0];
    const V w1 = x[3] * x[1];

    const V w2 = w0 + w1;

    const V w3 = x[0] * w2;
    const V w4 = x[1] * x[0];
    const V w5 = x[3] * x[2];

    const V w6 = w4 + w5;

    const V w7 = x[3] * w6;
    const V w8 = x[1] * x[1];
    const V w9 = x[0] * x[2];

    const V w10 = w8 - w9;

    const V w11 = x[2] * w10;

    const V w12 = w3 + w7 - w11;

    const V w13 = x[0] * w12;
    const V w14 = x[1] * w2;
    const V w15 = x[2] * x[0];
    const V w16 = x[3] * x[3];

    const V w17 = w15 + w16;

    const V w18 = x[3] * w17;
    const V w19 = x[2] * x[1];
    const V w20 = x[0] * x[3];

    const V w21 = w19 - w20;

    const V w22 = x[2] * w21;

    const V w23 = w14 + w18 - w22;

    const V w24 = x[3] * w23;
    const V w25 = x[1] * w6;
    const V w26 = x[0] * w17;
    const V w27 = x[2] * x[2];
    const V w28 = x[1] * x[3];

    const V w29 = w27 - w28;

    const V w30 = x[2] * w29;

    const V w31 = w25 - w26 - w30;

    const V w32 = x[2] * w31;
    const V w33 = x[1] * w10;
    const V w34 = x[0] * w21;
    const V w35 = x[3] * w29;

    const V w36 = w33 - w34 - w35;

    const V w37 = x[1] * w36;

    const V w38 = w13 + w24 - w32 + w37;
    const V w39 = 1 / w38;

    out[0] = w12 * w39;
    out[1] = -(w23 * w39);
    out[2] = w31 * w39;
    out[3] = -(w36 * w39);
