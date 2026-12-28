/* Generated from circuit C004024,
 * matrix-commutator-diagonal-differences-six-n2.txt by
 * tools/circuit_body.py: 6 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V v_x = x[0] - x[3];
    const V v_y = y[0] - y[3];

    const V p = x[1] * y[2];
    const V q = x[2] * y[1];
    const V r = v_x * y[1];
    const V s = x[1] * v_y;
    const V t = x[2] * v_y;
    const V u = v_x * y[2];

    const V c0 = p - q;
    out[1] = r - s;
    out[2] = t - u;
    out[3] = -c0;
    out[0] = c0;
