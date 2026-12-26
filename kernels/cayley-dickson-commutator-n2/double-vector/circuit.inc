/* Generated from circuit C000667,
 * cayley-dickson-commutator-double-vector-n2.txt by tools/circuit_body.py: 6
 * products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x, y and output out. */
    const V u1 = 2*x[1];
    const V u2 = 2*x[2];
    const V u3 = 2*x[3];

    const V p0 = u2 * y[3];
    const V p1 = u3 * y[2];
    const V p2 = u3 * y[1];
    const V p3 = u1 * y[3];
    const V p4 = u1 * y[2];
    const V p5 = u2 * y[1];

    out[0] = p0 - p0;
    out[1] = p0 - p1;
    out[2] = p2 - p3;
    out[3] = p4 - p5;
