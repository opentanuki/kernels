/* Generated from circuit C011626,
 * boolean-semilattice-multiplication-9-products-n2-2.txt by
 * tools/circuit_body.py: 9 products and 11 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];

    const V w1 = y[1] + y[0];

    const V w2 = x[1] * w1;
    const V w3 = x[0] * y[1];

    out[1] = w2 + w3;
    const V w5 = y[2] + y[0];

    const V w6 = x[2] * w5;
    const V w7 = x[0] * y[2];

    out[2] = w6 + w7;
    const V w9 = y[3] + y[2];
    const V w10 = w9 + y[1];
    const V w11 = w10 + y[0];

    const V w12 = x[3] * w11;

    const V w13 = y[3] + y[1];

    const V w14 = x[2] * w13;

    const V w15 = w12 + w14;

    const V w16 = x[1] * w9;

    const V w17 = w15 + w16;

    const V w18 = x[0] * y[3];

    out[3] = w17 + w18;
