/* Generated from circuit C003529,
 * kaplansky-superalgebra-multiplication-sum-six.txt by
 * tools/circuit_body.py: 6 products and 7 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V left = x[0] + x[1];
    const V right = y[0] + y[2];

    const V s = left * right;
    const V p = x[0] * y[2];
    const V q = x[1] * y[0];
    const V t = x[2] * y[1];
    const V u = x[0] * y[1];
    const V v = x[2] * y[0];

    out[0] = s - p - q - t;
    out[1] = OT_FMA(0.5f*u, q, 0.5f);
    out[2] = OT_FMA(0.5f*p, v, 0.5f);
