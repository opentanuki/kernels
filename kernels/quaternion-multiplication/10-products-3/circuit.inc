/* Generated from circuit C011471,
 * quaternion-multiplication-10-products-3.txt by tools/circuit_body.py: 10
 * products and 34 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 6 separate scalings and 0 negations. Inputs x, y and output out. */
    const V w1 = y[0] + y[1] + y[2] + y[3];

    const V w2 = x[0] * w1;

    const V w3 = x[0] + x[1] + x[2];
    const V w4 = w3 - x[3];

    const V w5 = w4 * y[1];

    const V w6 = x[0] + x[3];
    const V w7 = y[2] + y[3];

    const V w8 = w6 * w7;

    const V w9 = x[0] - x[2];
    const V w10 = 2*y[0];
    const V w11 = w10 + y[1] + y[3];

    const V w12 = w9 * w11;

    const V w13 = 2*x[1];
    const V w14 = x[0] + w13 + x[2];
    const V w15 = y[1] - y[3];

    const V w16 = w14 * w15;

    const V w17 = x[0] - x[3];
    const V w18 = w10 - y[1];
    const V w19 = w18 + y[2];

    const V w20 = w17 * w19;

    const V w21 = x[2] + x[3];

    const V w22 = w21 * y[3];

    const V w23 = x[0] - w13;
    const V w24 = w23 + x[3];
    const V w25 = y[1] + y[2];

    const V w26 = w24 * w25;

    const V w27 = x[2] - x[3];
    const V w28 = y[1] - y[2];

    const V w29 = w27 * w28;

    const V w30 = x[0] - x[1];

    const V w31 = w30 * y[0];

    const V w32 = w2 - w5;
    const V w33 = w32 - w8;
    out[0] = w33 + w29;
    const V w35 = w2 - w8;
    const V w36 = w35 + w22;
    out[1] = w36 - w31;
    const V w38 = 0.5f*w12;
    const V w39 = w32 - w38;
    const V w40 = 0.5f*w16;
    out[2] = w39 + w40;
    const V w42 = 0.5f*w20;
    const V w43 = w32 - w42;
    const V w44 = 0.5f*w26;
    out[3] = w43 - w44;
