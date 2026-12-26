/* Generated from circuit C000015, quaternion-norm-direct.txt by
 * tools/circuit_body.py: 4 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[1] * x[1];
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];

    const V u = p0 + p1;
    const V v = p2 + p3;
    out[0] = u + v;
