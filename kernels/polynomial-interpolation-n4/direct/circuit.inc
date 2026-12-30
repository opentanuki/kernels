/* Generated from circuit C012512, polynomial-interpolation-direct-n4.txt by
 * tools/circuit_body.py: 22 products and 20 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 4 divisions. Inputs x, y and output out. */
    const V w0 = x[0] - x[1];
    const V w1 = x[0] - x[2];
    const V w2 = x[0] - x[3];

    const V w3 = w0 * w1;
    const V w4 = w3 * w2;
    const V w5 = y[0] / w4;

    const V w6 = x[1] - x[2];
    const V w7 = x[1] - x[3];

    const V w8 = w0 * w6;
    const V w9 = w8 * w7;
    const V w10 = y[1] / w9;

    const V w11 = x[2] - x[3];

    const V w12 = w1 * w6;
    const V w13 = w12 * w11;
    const V w14 = y[2] / w13;
    const V w15 = w2 * w7;
    const V w16 = w15 * w11;
    const V w17 = y[3] / w16;

    const V w18 = w5 - w10;

    const V w19 = w10 * x[0];
    const V w20 = w5 * x[1];

    const V w21 = w19 - w20;
    const V w22 = x[2] + x[3];

    const V w23 = x[2] * x[3];
    const V w24 = w21 * w23;
    const V w25 = w18 * w23;
    const V w26 = w21 * w22;

    const V w27 = w25 - w26;

    const V w28 = w18 * w22;

    const V w29 = w21 - w28;
    const V w30 = w14 - w17;

    const V w31 = w17 * x[2];
    const V w32 = w14 * x[3];

    const V w33 = w31 - w32;
    const V w34 = x[0] + x[1];

    const V w35 = x[0] * x[1];
    const V w36 = w33 * w35;
    const V w37 = w30 * w35;
    const V w38 = w33 * w34;

    const V w39 = w37 - w38;

    const V w40 = w30 * w34;

    const V w41 = w33 - w40;
    out[0] = w24 + w36;
    out[1] = w27 + w39;
    out[2] = w29 + w41;
    out[3] = w18 + w30;
