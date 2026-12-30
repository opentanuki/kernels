/* Generated from circuit C011817, cyclic-convolution-2-products-n2-2.txt by
 * tools/circuit_body.py: 2 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V p1 = x[0] + x[1];
    const V p2 = x[0] - x[1];
    const V c1 = y[0] + y[1];
    const V c2 = y[0] - y[1];

    const V d1 = 0.5f*(p1 * c1);
    const V d2 = 0.5f*(p2 * c2);

    out[1] = d1 - d2;
    out[0] = d1 + d2;
