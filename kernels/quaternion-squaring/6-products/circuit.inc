/* Generated from circuit C000011, quaternion-squaring-6-products.txt by
 * tools/circuit_body.py: 6 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V d = 2*x[0];
    const V s = x[0] + x[1];
    const V t = x[0] - x[1];

    const V p1 = s * t;
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];

    const V u = p1 - p2;
    out[0] = u - p3;

    out[1] = d * x[1];
    out[2] = d * x[2];
    out[3] = d * x[3];
