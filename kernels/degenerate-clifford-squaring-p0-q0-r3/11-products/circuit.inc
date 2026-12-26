/* Generated from circuit C001070,
 * degenerate-clifford-squaring-11-products-p0-q0-r3.txt by
 * tools/circuit_body.py: 11 products and 3 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V t = 2*x[0];

    out[0] = x[0] * x[0];
    out[1] = t * x[1];
    out[2] = t * x[2];
    out[3] = t * x[3];
    out[4] = t * x[4];
    out[5] = t * x[5];
    out[6] = t * x[6];
    const V p = x[1] * x[6];
    const V q = x[2] * x[5];
    const V r = x[3] * x[4];
    const V s = t * x[7];

    out[7] = OT_FMA(OT_FMA(OT_FMA(s, p, 2), q, -2), r, 2);
