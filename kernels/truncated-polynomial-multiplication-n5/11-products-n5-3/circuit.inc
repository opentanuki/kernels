/* Generated from circuit C011600,
 * truncated-polynomial-multiplication-11-products-n5-3.txt by
 * tools/circuit_body.py: 11 products and 33 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 11 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[2] * y[2];

    const V w2 = x[0] + x[1];
    const V w3 = w2 + x[2];
    const V w4 = y[0] + y[1];
    const V w5 = w4 + y[2];

    const V w6 = w3 * w5;

    const V w7 = x[0] - x[1];
    const V w8 = w7 + x[2];
    const V w9 = y[0] - y[1];
    const V w10 = w9 + y[2];

    const V w11 = w8 * w10;

    const V w12 = 2*x[1];
    const V w13 = 4*x[2];
    const V w14 = x[0] + w12;
    const V w15 = w14 + w13;
    const V w16 = 2*y[1];
    const V w17 = 4*y[2];
    const V w18 = y[0] + w16;
    const V w19 = w18 + w17;

    const V w20 = w15 * w19;

    const V w21 = 0.5f*w0;
    const V w22 = OT_RATIO(1, 3)*w11;
    const V w23 = OT_RATIO(1, 6)*w20;
    const V w24 = 2*w1;
    const V w25 = w6 - w21;
    const V w26 = w25 - w22;
    const V w27 = w26 - w23;
    out[1] = w27 + w24;
    const V w29 = 0.5f*w6;
    const V w30 = 0.5f*w11;
    const V w31 = w29 - w0;
    const V w32 = w31 + w30;
    out[2] = w32 - w1;
    const V w34 = OT_RATIO(1, 6)*w11;
    const V w35 = w21 - w29;
    const V w36 = w35 - w34;
    const V w37 = w36 + w23;
    const V w38 = w37 - w24;

    const V w39 = x[3] * y[0];
    const V w40 = x[4] * y[1];

    const V w41 = x[3] + x[4];

    const V w42 = w41 * w4;

    const V w43 = w42 - w39;
    const V w44 = w43 - w40;

    const V w45 = x[0] * y[3];
    const V w46 = x[1] * y[4];

    const V w47 = y[3] + y[4];

    const V w48 = w2 * w47;

    const V w49 = w48 - w45;
    const V w50 = w49 - w46;
    const V w51 = w38 + w39;
    out[3] = w51 + w45;
    const V w53 = w1 + w44;
    out[4] = w53 + w50;
    out[0] = w0;
