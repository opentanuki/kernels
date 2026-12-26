/* Generated from circuit C000647, cayley-dickson-commutator-cross-six-n2.txt
 * by tools/circuit_body.py: 6 products and 4 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V p0 = x[2] * y[3];
    const V p1 = x[3] * y[2];
    const V p2 = x[3] * y[1];
    const V p3 = x[1] * y[3];
    const V p4 = x[1] * y[2];
    const V p5 = x[2] * y[1];

    out[0] = p0 - p0;
    out[1] = OT_FMA(2*p0, p1, -2);
    out[2] = OT_FMA(2*p2, p3, -2);
    out[3] = OT_FMA(2*p4, p5, -2);
