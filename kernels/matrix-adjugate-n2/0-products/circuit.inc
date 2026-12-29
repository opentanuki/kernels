/* Generated from circuit C010056, matrix-adjugate-0-products-n2.txt by
 * tools/circuit_body.py: 0 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 6 negations.
 * Inputs x and output out. */
    const V w1 = -x[3];
    const V w2 = -x[0];
    const V w5 = w1 + w2;
    const V w8 = x[0] + w5;
    const V w9 = x[3] + w5;
    out[0] = -w8;
    out[1] = -x[1];
    out[2] = -x[2];
    out[3] = -w9;
