/* Generated from circuit C000834,
 * split-quaternion-squaring-reused-coordinate-five.txt by
 * tools/circuit_body.py: 5 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V d = 2*x[0];
    const V u = x[0] - x[2];
    const V v = x[3] - x[1];
    const V w = x[3] + x[1];

    out[1] = d * x[1];
    const V c2 = d * x[2];
    out[3] = d * x[3];
    const V p = u * u;
    const V q = v * w;

    out[0] = p + q + c2;
    out[2] = c2;
