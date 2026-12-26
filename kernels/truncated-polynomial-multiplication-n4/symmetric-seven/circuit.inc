/* Generated from circuit C001040,
 * truncated-polynomial-multiplication-symmetric-seven-n4.txt by
 * tools/circuit_body.py: 7 products and 27 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 12 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[3] + x[0];
    const V w1 = x[3] - x[0];
    const V w2 = 0.375f*x[0];
    const V w3 = OT_FMA(2*x[2], w2, -2);
    const V w4 = x[2] + w2;
    const V w5 = x[1] + w3;
    const V w6 = x[1] - w3;
    const V w7 = x[1] + w4;
    const V w8 = x[1] - w4;
    const V w9 = y[3] + y[0];
    const V w10 = y[3] - y[0];
    const V w11 = 0.375f*y[0];
    const V w12 = OT_FMA(2*y[2], w11, -2);
    const V w13 = y[2] + w11;
    const V w14 = y[1] + w12;
    const V w15 = y[1] - w12;
    const V w16 = y[1] + w13;
    const V w17 = y[1] - w13;

    const V w18 = x[3] * y[3];
    const V w19 = w0 * w9;
    const V w20 = w1 * w10;
    const V w21 = w5 * w14;
    const V w22 = w6 * w15;
    const V w23 = w7 * w16;
    const V w24 = w8 * w17;

    const V w25 = w21 - w22;
    const V w26 = w23 - w24;
    out[0] = OT_FMA(0.5f*w19, w20, 0.5f) - w18;
    out[1] = OT_RATIO(2, 3)*w26 - OT_RATIO(1, 3)*w25;
    out[2] = OT_RATIO(2, 3)*w23 + OT_RATIO(2, 3)*w24 - OT_RATIO(1, 6)*w21 - OT_RATIO(1, 6)*w22;
    out[3] = OT_FMA(OT_FMA(OT_FMA(0.5f*w19, w20, -0.5f), w25, 0.125f), w26, 0.25f);
