/* Generated from circuit C000012, quaternion-squaring-direct.txt by
 * tools/circuit_body.py: 7 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V d = 2*x[0];

    const V p0 = x[0] * x[0];
    const V p1 = x[1] * x[1];
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];

    const V u = p0 - p1;
    const V v = u - p2;
    out[0] = v - p3;

    out[1] = d * x[1];
    out[2] = d * x[2];
    out[3] = d * x[3];
