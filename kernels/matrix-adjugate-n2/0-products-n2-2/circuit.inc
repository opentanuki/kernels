/* Generated from circuit C010060, matrix-adjugate-0-products-n2-2.txt by
 * tools/circuit_body.py: 0 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 4 negations.
 * Inputs x and output out. */
    const V w0 = x[0] + x[3];
    const V w19 = x[0] - w0;
    const V w20 = x[3] - w0;
    out[0] = -w19;
    out[1] = -x[1];
    out[2] = -x[2];
    out[3] = -w20;
