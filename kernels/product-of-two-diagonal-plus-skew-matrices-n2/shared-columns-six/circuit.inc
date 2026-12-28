/* Generated from circuit C004394,
 * product-of-two-diagonal-plus-skew-matrices-shared-columns-six-n2.txt by
 * tools/circuit_body.py: 6 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V u = x[0] - x[1];
    const V v = x[1] + x[2];
    const V v_x = y[0] - y[1];
    const V v_y = y[1] + y[2];

    const V p = u * y[1];
    const V q = v * y[1];
    const V r = x[0] * v_x;
    const V s = x[1] * v_y;
    const V t = x[1] * v_x;
    const V w = x[2] * v_y;

    out[0] = r + p;
    out[1] = p + s;
    out[2] = -t - q;
    out[3] = w - q;
