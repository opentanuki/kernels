/* Generated from circuit C009718,
 * constacyclic-convolution-2-products-c1-n2.txt by tools/circuit_body.py: 2
 * products and 6 linear gates, of which 2 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 0 negations. Inputs x, y and output out. */
    const V s = x[0] + x[1];
    const V d = x[0] - x[1];
    const V t = y[0] + y[1];
    const V e = y[0] - y[1];

    const V p = s * t;
    const V q = d * e;

    out[0] = OT_FMA(0.5f*p, q, 0.5f);
    out[1] = OT_FMA(0.5f*p, q, -0.5f);
