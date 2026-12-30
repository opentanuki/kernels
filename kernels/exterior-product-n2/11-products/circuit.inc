/* Generated from circuit C012155, exterior-product-11-products-n2.txt by
 * tools/circuit_body.py: 11 products and 9 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V w2 = x[0] * y[2];
    const V w3 = x[2] * y[0];
    const V w4 = x[2] * y[2];
    const V w5 = x[0] * y[1];
    const V w6 = x[1] * y[0];
    const V w7 = x[1] * y[1];
    const V w8 = x[0] * y[3];

    const V w9 = x[1] + x[2];
    const V w10 = y[1] + y[2];

    const V w11 = w9 * w10;
    const V w12 = x[3] * y[0];
    const V w13 = x[2] * y[1];

    out[1] = w5 + w6;
    out[2] = w2 + w3;
    out[3] = OT_FMA(-w4 - w7 + w8 + w11 + w12, w13, -2);
