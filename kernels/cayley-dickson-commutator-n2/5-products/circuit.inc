/* Generated from circuit C005446,
 * cayley-dickson-commutator-5-products-n2.txt by tools/circuit_body.py: 5
 * products and 9 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x, y and output out. */
    const V u0 = x[1] + x[3];
    const V u1 = u0 + x[2];
    const V v0 = y[1] + y[2];
    const V v1 = v0 + y[3];

    const V p0 = x[3] * y[2];
    const V p1 = u1 * y[1];
    const V p2 = u0 * v0;
    const V p3 = x[2] * y[3];
    const V p4 = x[1] * v1;

    const V h = p2 - p0;
    const V d1 = p3 - p0;
    const V d2 = h - p4;
    const V d3 = h - p1;
    out[0] = p0 - p0;
    out[1] = 2*d1;
    out[2] = 2*d2;
    out[3] = 2*d3;
