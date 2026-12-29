/* Generated from circuit C010183,
 * dihedral-quandle-algebra-multiplication-4-products-n4.txt by
 * tools/circuit_body.py: 4 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 5 negations.
 * Inputs x, y and output out. */
    const V w1 = y[0] + y[2];
    const V w2 = y[1] + y[3];
    const V w3 = w1 + w2;
    const V w4 = -w2;
    const V w5 = w1 + w4;
    const V w6 = x[0] + x[2];
    const V w7 = -x[2];
    const V w8 = x[0] + w7;

    const V w9 = w6 * w3;
    const V w10 = w8 * w5;

    const V w11 = w9 + w10;
    out[0] = 0.5f*w11;
    const V w13 = -w10;
    const V w14 = w9 + w13;
    out[2] = 0.5f*w14;
    const V w16 = x[3] + x[1];
    const V w17 = -x[1];
    const V w18 = x[3] + w17;

    const V w19 = w16 * w3;
    const V w20 = w18 * w5;

    const V w21 = w19 + w20;
    out[1] = 0.5f*w21;
    const V w23 = -w20;
    const V w24 = w19 + w23;
    out[3] = 0.5f*w24;
