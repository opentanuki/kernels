/* Generated from circuit C009702, dyadic-convolution-4-products-n2-3.txt by
 * tools/circuit_body.py: 4 products and 24 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[0] - x[1];
    const V w2 = x[2] + x[3];
    const V w3 = x[2] - x[3];
    const V w4 = w0 + w2;
    const V w5 = w1 + w3;
    const V w6 = w0 - w2;
    const V w7 = w1 - w3;
    const V w8 = y[0] + y[1];
    const V w9 = y[0] - y[1];
    const V w10 = y[2] + y[3];
    const V w11 = y[2] - y[3];
    const V w12 = w8 + w10;
    const V w13 = w9 + w11;
    const V w14 = w8 - w10;
    const V w15 = w9 - w11;

    const V w16 = w4 * w12;
    const V w17 = w5 * w13;
    const V w18 = w6 * w14;
    const V w19 = w7 * w15;

    const V w20 = w19 + w18;
    const V w21 = w17 + w16;
    const V w22 = w19 + w17;
    const V w23 = w20 + w21;
    const V w24 = 0.25f*w23;
    const V w25 = 0.5f*w22;
    const V w26 = 0.5f*w20;
    const V w27 = w24 - w25;
    const V w28 = w19 - w26;
    out[2] = w24 - w26;
    out[3] = w27 + w28;
    out[0] = w24;
    out[1] = w27;
