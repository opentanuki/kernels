/* Generated from circuit C009706, quaternion-multiplication-8-products-8.txt
 * by tools/circuit_body.py: 8 products and 28 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[2];
    const V w1 = x[3] + x[1];
    const V w2 = x[0] - x[2];
    const V w3 = x[3] - x[1];
    const V w4 = w0 + w1;
    const V w5 = w0 - w1;
    const V w6 = w2 + w3;
    const V w7 = w2 - w3;
    const V w8 = 0.25f*w4;
    const V w9 = 0.25f*w5;
    const V w10 = 0.25f*w6;
    const V w11 = 0.25f*w7;
    const V w12 = 2*x[3];
    const V w13 = 2*x[1];
    const V w14 = 2*x[2];
    const V w15 = 2*x[0];
    const V w16 = y[1] + y[3];
    const V w17 = y[2] + y[0];
    const V w18 = y[1] - y[3];
    const V w19 = y[2] - y[0];
    const V w20 = w16 + w17;
    const V w21 = w16 - w17;
    const V w22 = w18 + w19;
    const V w23 = w18 - w19;

    const V w24 = w8 * w20;
    const V w25 = w9 * w21;
    const V w26 = w10 * w22;
    const V w27 = w11 * w23;

    const V w28 = w24 + w25;
    const V w29 = w24 - w25;
    const V w30 = w26 + w27;
    const V w31 = w26 - w27;
    const V w32 = w28 + w30;
    const V w33 = w29 + w31;
    const V w34 = w28 - w30;
    const V w35 = w29 - w31;

    const V w36 = w12 * y[2];

    out[1] = w32 - w36;

    const V w38 = w13 * y[3];

    out[2] = w33 - w38;

    const V w40 = w14 * y[1];

    out[3] = w34 - w40;

    const V w42 = w15 * y[0];

    const V w43 = w35 - w42;
    out[0] = -w43;
