/* Generated from circuit C002821,
 * erdmann-schroll-commutator-path-minors-18.txt by tools/circuit_body.py: 18
 * products and 17 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 2 negations. Inputs x, y and output out. */
    const V w0 = x[0] - x[1];
    const V w1 = x[5] - x[6];
    const V w2 = y[0] - y[1];
    const V w3 = y[5] - y[6];

    const V w4 = w0 * y[2];
    const V w5 = x[2] * w2;
    const V w6 = x[3] * w2;
    const V w7 = w0 * y[3];
    const V w8 = x[2] * y[3];
    const V w9 = x[3] * y[2];
    const V w10 = w0 * y[7];
    const V w11 = x[2] * w3;
    const V w12 = x[3] * w3;
    const V w13 = w0 * y[8];
    const V w14 = x[2] * y[8];
    const V w15 = x[3] * y[7];
    const V w16 = w1 * y[2];
    const V w17 = x[7] * w2;
    const V w18 = x[8] * w2;
    const V w19 = w1 * y[3];
    const V w20 = x[7] * y[3];
    const V w21 = x[8] * y[2];

    const V w22 = w4 - w5;
    out[3] = w6 - w7;
    const V w24 = w8 - w9;
    const V w25 = w10 - w11;
    const V w26 = w12 - w13;
    const V w27 = w14 - w15;
    const V w28 = w16 - w17;
    const V w29 = w18 - w19;
    const V w30 = w20 - w21;
    const V w32 = w22 - w22;
    out[6] = -w24;
    out[7] = w25 + w28;
    out[8] = w26 + w29;
    const V w36 = w27 + w30;
    out[10] = -w36;
    out[0] = w32;
    out[1] = w32;
    out[2] = w22;
    out[4] = w32;
    out[5] = w24;
    out[9] = w36;
