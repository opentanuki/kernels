/* Generated from circuit C000583,
 * cayley-dickson-inverse-four-quotients-n2.txt by tools/circuit_body.py: 4
 * products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 4 divisions, with 0 separate scalings and 3 negations. Inputs x and
 * output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[1] * x[1];
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];

    const V n0 = p0 + p1 + p2 + p3;
    out[0] = x[0] / n0;
    const V v1 = x[1] / n0;
    const V v2 = x[2] / n0;
    const V v3 = x[3] / n0;
    out[1] = -v1;
    out[2] = -v2;
    out[3] = -v3;
