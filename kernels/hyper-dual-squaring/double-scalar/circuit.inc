/* Generated from circuit C000586, hyper-dual-squaring-double-scalar.txt by
 * tools/circuit_body.py: 5 products and 1 linear gate, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V d = 2*x[0];

    out[0] = x[0] * x[0];
    out[1] = d * x[1];
    out[2] = d * x[2];
    const V q = x[0] * x[3];
    const V r = x[1] * x[2];

    out[3] = OT_FMA(2*q, r, 2);
