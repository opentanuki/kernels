/* Generated from circuit C009952,
 * truncated-polynomial-multiplication-7-products-n4-2.txt by
 * tools/circuit_body.py: 7 products and 25 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 11 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[0] * y[3];
    const V w2 = x[3] * y[0];

    const V w3 = w1 + w2;

    const V w4 = x[2] * y[2];

    const V w5 = x[0] + x[1];
    const V w6 = w5 + x[2];
    const V w7 = y[0] + y[1];
    const V w8 = w7 + y[2];

    const V w9 = w6 * w8;

    const V w10 = x[0] - x[1];
    const V w11 = w10 + x[2];
    const V w12 = y[0] - y[1];
    const V w13 = w12 + y[2];

    const V w14 = w11 * w13;

    const V w15 = 2*x[1];
    const V w16 = 4*x[2];
    const V w17 = x[0] + w15;
    const V w18 = w17 + w16;
    const V w19 = 2*y[1];
    const V w20 = 4*y[2];
    const V w21 = y[0] + w19;
    const V w22 = w21 + w20;

    const V w23 = w18 * w22;

    const V w24 = 0.5f*w0;
    const V w25 = OT_RATIO(1, 3)*w14;
    const V w26 = OT_RATIO(1, 6)*w23;
    const V w27 = 2*w4;
    const V w28 = w9 - w24;
    const V w29 = w28 - w25;
    const V w30 = w29 - w26;
    out[1] = w30 + w27;
    const V w32 = 0.5f*w9;
    const V w33 = 0.5f*w14;
    const V w34 = w32 - w0;
    const V w35 = w34 + w33;
    out[2] = w35 - w4;
    const V w37 = OT_RATIO(1, 6)*w14;
    const V w38 = w24 - w32;
    const V w39 = w38 - w37;
    const V w40 = w39 + w26;
    const V w41 = w40 - w27;
    out[3] = w3 + w41;
    out[0] = w0;
