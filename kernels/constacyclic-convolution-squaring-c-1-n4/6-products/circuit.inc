/* Generated from circuit C003615,
 * constacyclic-convolution-squaring-6-products-c-1-n4.txt by
 * tools/circuit_body.py: 6 products and 11 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V u = x[0] - x[2];
    const V v = x[0] + x[2];
    const V w = x[1] + x[3];
    const V z = x[1] - x[3];
    const V y = OT_FMA(z, x[2], -2);
    const V t = x[0] - w;

    const V p0 = x[1] * x[3];
    const V p1 = x[3] * u;
    const V p2 = x[2] * w;
    const V p3 = x[0] * z;
    const V p4 = u * v;
    const V p5 = y * t;

    out[0] = OT_FMA(p4, p0, -2);
    out[1] = OT_FMA(2*p1, p3, 2);
    out[2] = OT_FMA(p3, p2, 2) - p5;
    out[3] = OT_FMA(2*p1, p2, 2);
