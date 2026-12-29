/* Generated from circuit C009976,
 * elementary-abelian-2-group-algebra-squaring-4-products-n2-2.txt by
 * tools/circuit_body.py: 4 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[0] - x[1];
    const V w2 = x[2] + x[3];
    const V w3 = x[2] - x[3];
    const V w4 = w0 + w2;
    const V w5 = w1 + w3;
    const V w6 = w0 - w2;
    const V w7 = w1 - w3;

    const V w8 = w4 * w4;
    const V w9 = w5 * w5;
    const V w10 = w6 * w6;
    const V w11 = w7 * w7;

    const V w12 = w11 + w10;
    const V w13 = w9 + w8;
    const V w14 = w11 + w9;
    const V w15 = w12 + w13;
    const V w16 = 0.25f*w15;
    const V w17 = 0.5f*w14;
    const V w18 = 0.5f*w12;
    const V w19 = w16 - w17;
    const V w20 = w11 - w18;
    out[2] = w16 - w18;
    out[3] = w19 + w20;
    out[0] = w16;
    out[1] = w19;
