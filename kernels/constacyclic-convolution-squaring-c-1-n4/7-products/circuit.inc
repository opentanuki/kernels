/* Generated from circuit C003599,
 * constacyclic-convolution-squaring-7-products-c-1-n4.txt by
 * tools/circuit_body.py: 7 products and 8 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V u = x[0] - x[2];
    const V v = x[0] + x[2];
    const V w = x[1] + x[3];
    const V z = x[1] - x[3];

    const V p0 = x[1] * x[3];
    const V p1 = x[3] * u;
    const V p2 = x[2] * w;
    const V p3 = x[0] * z;
    const V p4 = u * v;
    const V p5 = x[0] * x[2];
    const V p6 = w * z;

    out[0] = OT_FMA(p4, p0, -2);
    out[1] = OT_FMA(2*p1, p3, 2);
    out[2] = OT_FMA(p6, p5, 2);
    out[3] = OT_FMA(2*p1, p2, 2);
