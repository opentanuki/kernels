/* Generated from circuit C003572, trionion-multiplication-5-products-2.txt
 * by tools/circuit_body.py: 5 products and 11 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V v_x = OT_FMA(x[0], x[2], 2);
    const V u = OT_FMA(v_x, x[1], 2);
    const V v = y[1] + y[2];
    const V v_y = OT_FMA(y[0], v, -2);
    const V h = OT_FMA(0.5f*y[0], y[1], 2);
    const V w = OT_FMA(-v, h, 2);

    const V p = x[2] * y[0];
    const V q = x[0] * y[2];
    const V r = v_x * w;
    const V s = u * y[1];
    const V t = x[1] * v_y;

    const V k = 3*s;
    const V j = OT_FMA(r, p, -2);
    const V l = q - k;
    out[0] = j + l;
    out[1] = s + t;
    out[2] = p + q;
