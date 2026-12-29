/* Generated from circuit C009697, quaternion-commutator-5-products-2.txt by
 * tools/circuit_body.py: 5 products and 11 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w1 = x[2] + x[3];

    const V w2 = w1 * y[1];

    const V w3 = x[1] + x[3];

    const V w4 = w3 * y[2];

    const V w5 = y[1] + y[3];

    const V w6 = x[2] * w5;

    const V w7 = x[2] - x[1];

    const V w8 = w7 * y[3];

    const V w9 = y[2] + y[3];

    const V w10 = x[1] * w9;

    out[0] = OT_FMA(OT_FMA(-2*w4, w8, 2), w10, 2);
    out[1] = OT_FMA(OT_FMA(2*w2, w6, -2), w8, 2);
    out[2] = OT_FMA(OT_FMA(-2*w6, w8, 2), w10, 2);
