/* Generated from circuit C012570,
 * truncated-dirichlet-convolution-inverse-7-products-n4.txt by
 * tools/circuit_body.py: 7 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 0 separate scalings and 3
 * negations. Inputs x and output out. */
    const V h = 1 / x[0];
    const V q2 = x[1] * h;
    const V q3 = x[2] * h;
    const V q4 = x[3] * h;
    const V y2 = -(h * q2);
    out[2] = -(h * q3);
    const V t = x[1] * y2;

    const V s = q4 + t;

    out[3] = -(h * s);
    out[0] = h;
    out[1] = y2;
