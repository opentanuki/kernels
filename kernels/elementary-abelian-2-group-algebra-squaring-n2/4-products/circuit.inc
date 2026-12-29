/* Generated from circuit C009973,
 * elementary-abelian-2-group-algebra-squaring-4-products-n2.txt by
 * tools/circuit_body.py: 4 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[0] - x[1];
    const V w2 = x[2] + x[3];
    const V w3 = x[2] - x[3];
    const V w4 = w0 + w2;
    const V w5 = w0 - w2;
    const V w6 = w1 + w3;
    const V w7 = w1 - w3;

    const V w8 = w4 * w4;
    const V w9 = w6 * w6;
    const V w10 = w5 * w5;
    const V w11 = w7 * w7;

    const V w12 = w8 + w9;
    const V w13 = w8 - w9;
    const V w14 = w10 + w11;
    const V w15 = w10 - w11;
    const V w16 = w12 + w14;
    const V w17 = w12 - w14;
    const V w18 = w13 + w15;
    const V w19 = w13 - w15;
    out[0] = 0.25f*w16;
    out[1] = 0.25f*w18;
    out[2] = 0.25f*w17;
    out[3] = 0.25f*w19;
