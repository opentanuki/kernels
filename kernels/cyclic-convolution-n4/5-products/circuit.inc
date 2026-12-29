/* Generated from circuit C010077, cyclic-convolution-5-products-n4.txt by
 * tools/circuit_body.py: 5 products and 27 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[1] + x[2] + x[3];
    const V w1 = y[0] + y[1] + y[2] + y[3];

    const V w2 = w0 * w1;

    const V w3 = x[0] - x[1] + x[2] - x[3];
    const V w4 = y[0] - y[1] + y[2] - y[3];

    const V w5 = w3 * w4;

    const V w6 = x[0] - x[2];
    const V w7 = x[3] - x[1];
    const V w8 = y[0] - y[2];
    const V w9 = y[3] - y[1];
    const V w10 = w8 + w9;

    const V w11 = w6 * w10;

    const V w12 = w6 + w7;

    const V w13 = w12 * w9;

    const V w14 = w11 - w13;
    const V w15 = w7 - w6;

    const V w16 = w15 * w8;

    const V w17 = w11 + w16;
    const V w18 = w2 + w5;
    const V w19 = 2*w14;
    const V w20 = w18 + w19;
    out[0] = 0.25f*w20;
    const V w22 = w2 - w5;
    const V w23 = 2*w17;
    const V w24 = w22 - w23;
    out[1] = 0.25f*w24;
    const V w26 = w18 - w19;
    out[2] = 0.25f*w26;
    const V w28 = w22 + w23;
    out[3] = 0.25f*w28;
