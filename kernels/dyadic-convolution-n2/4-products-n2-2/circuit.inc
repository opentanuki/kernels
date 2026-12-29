/* Generated from circuit C009699, dyadic-convolution-4-products-n2-2.txt by
 * tools/circuit_body.py: 4 products and 24 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[0] - x[1];
    const V w2 = x[2] + x[3];
    const V w3 = x[2] - x[3];
    const V w4 = w0 + w2;
    const V w5 = w0 - w2;
    const V w6 = w1 + w3;
    const V w7 = w1 - w3;
    const V w8 = y[0] + y[1];
    const V w9 = y[0] - y[1];
    const V w10 = y[2] + y[3];
    const V w11 = y[2] - y[3];
    const V w12 = w8 + w10;
    const V w13 = w8 - w10;
    const V w14 = w9 + w11;
    const V w15 = w9 - w11;

    const V w16 = w4 * w12;
    const V w17 = w6 * w14;
    const V w18 = w5 * w13;
    const V w19 = w7 * w15;

    const V w20 = w16 + w17;
    const V w21 = w16 - w17;
    const V w22 = w18 + w19;
    const V w23 = w18 - w19;
    const V w24 = w20 + w22;
    const V w25 = w20 - w22;
    const V w26 = w21 + w23;
    const V w27 = w21 - w23;
    out[0] = 0.25f*w24;
    out[1] = 0.25f*w26;
    out[2] = 0.25f*w25;
    out[3] = 0.25f*w27;
