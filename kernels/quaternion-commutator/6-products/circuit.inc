/* Generated from circuit C000682, quaternion-commutator-6-products.txt by
 * tools/circuit_body.py: 6 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V p1 = x[2] * y[3];
    const V q1 = x[3] * y[2];

    const V r1 = p1 - q1;
    out[0] = 2*r1;

    const V p2 = x[3] * y[1];
    const V q2 = x[1] * y[3];

    const V r2 = p2 - q2;
    out[1] = 2*r2;

    const V p3 = x[1] * y[2];
    const V q3 = x[2] * y[1];

    const V r3 = p3 - q3;
    out[2] = 2*r3;
