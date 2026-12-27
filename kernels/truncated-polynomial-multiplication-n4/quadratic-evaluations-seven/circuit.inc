/* Generated from circuit C003036,
 * truncated-polynomial-multiplication-quadratic-evaluations-seven-n4.txt by
 * tools/circuit_body.py: 7 products and 20 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[1] + x[2];
    const V w1 = x[2] - x[1];
    const V w2 = x[2] - x[0];
    const V w3 = 0.5f*w2;
    const V w4 = w0 - w3;
    const V w5 = w4 + x[0];
    const V w6 = y[1] + y[2];
    const V w7 = y[2] - y[1];
    const V w8 = OT_RATIO(1, 3)*w7;
    const V w9 = y[2] - y[0];
    const V w10 = y[1] + w8;
    const V w11 = w10 + y[0];

    const V w12 = w0 * w6;
    const V w13 = w1 * w8;
    const V w14 = w3 * w9;
    const V w15 = w5 * w11;
    const V w16 = x[0] * y[0];
    const V w17 = x[0] * y[3];
    const V w18 = x[3] * y[0];

    const V w19 = w14 - w13;
    const V w20 = w12 - w13;
    const V w21 = 0.5f*w20;
    const V w22 = w16 - w19 + w21;
    out[1] = w15 - w22 - w16;
    out[2] = w22 - w19;
    out[3] = w17 - w13 + w18 + w21;
    out[0] = w16;
