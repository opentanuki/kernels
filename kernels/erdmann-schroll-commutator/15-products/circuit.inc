/* Generated from circuit C003515, erdmann-schroll-commutator-15-products.txt
 * by tools/circuit_body.py: 15 products and 26 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] - x[1];
    const V w1 = x[5] - x[6];
    const V w2 = y[0] - y[1];
    const V w3 = y[5] - y[6];
    const V w4 = w0 - x[2];
    const V w5 = w4 + x[3];
    const V w6 = y[2] - y[3];
    const V w7 = w6 - w2;
    const V w8 = y[7] - y[8];
    const V w9 = w8 - w3;
    const V w10 = w1 - x[7];
    const V w11 = w10 + x[8];

    const V w12 = w0 * y[3];
    const V w13 = x[3] * w2;
    const V w14 = x[2] * w7;
    const V w15 = w5 * y[2];
    const V w16 = w4 * w6;
    const V w17 = w0 * y[8];
    const V w18 = x[3] * w3;
    const V w19 = x[2] * w9;
    const V w20 = w5 * y[7];
    const V w21 = w4 * w8;
    const V w22 = w1 * y[3];
    const V w23 = x[8] * w2;
    const V w24 = x[7] * w7;
    const V w25 = w11 * y[2];
    const V w26 = w10 * w6;

    const V w27 = w12 + w16;
    const V w28 = w27 + w14;
    out[3] = w13 - w12;
    const V w30 = w27 - w15;
    const V p = w17 + w22;
    const V h = p + w21 + w26;
    out[7] = h + w19 + w24;
    out[8] = w18 + w23 - p;
    const V w44 = h - w25 - w20;
    const V w40 = w28 - w28;
    out[6] = -w30;
    out[10] = -w44;
    out[0] = w40;
    out[1] = w40;
    out[2] = w28;
    out[4] = w40;
    out[5] = w30;
    out[9] = w44;
