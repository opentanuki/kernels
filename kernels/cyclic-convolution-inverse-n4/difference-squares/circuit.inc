/* Generated from circuit C003205,
 * cyclic-convolution-inverse-difference-squares-n4.txt by
 * tools/circuit_body.py: 6 products and 10 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), 4 divisions, with 1 separate scaling and 1
 * negation. Inputs x and output out. */
    const V w0 = x[0] - x[2];
    const V w1 = x[1] - x[3];

    const V w2 = w0 * w0;
    const V w3 = w1 * w1;

    const V w4 = w2 + w3;

    const V w5 = x[0] * x[2];
    const V w6 = x[1] * x[3];

    const V w7 = OT_FMA(2*w5, w6, -2) - w3;
    const V w8 = OT_FMA(w4, w7, 2);
    const V w9 = w0 / w4;
    const V w10 = w1 / w4;

    const V w11 = w9 * w7;

    const V w12 = x[0] + w11;
    const V w13 = w12 / w8;

    const V w14 = w10 * w7;

    const V w15 = -x[1] - w14;
    const V w16 = w15 / w8;
    out[2] = w13 - w9;
    out[3] = w16 + w10;
    out[0] = w13;
    out[1] = w16;
