/* Generated from circuit C000618,
 * cayley-dickson-commutator-cross-five-n2.txt by tools/circuit_body.py: 5
 * products and 9 linear gates, of which 4 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 2 negations. Inputs x, y and output out. */
    const V as0 = x[1] + x[3];
    const V as1 = as0 + x[2];
    const V bs0 = y[2] + y[3];
    const V bs1 = bs0 + y[1];

    const V p0 = x[1] * y[2];
    const V p1 = x[2] * y[1];
    const V p2 = as0 * bs0;
    const V p3 = as1 * y[3];
    const V p4 = x[3] * bs1;

    out[0] = p0 - p0;
    const V d0 = OT_FMA(2*p2, p0, -2);
    out[1] = OT_FMA(-d0, p3, 2);
    out[2] = OT_FMA(-d0, p4, 2);
    out[3] = OT_FMA(2*p0, p1, -2);
