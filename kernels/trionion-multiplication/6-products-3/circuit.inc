/* Generated from circuit C005412, trionion-multiplication-6-products-3.txt
 * by tools/circuit_body.py: 6 products and 8 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V v_x = OT_FMA(x[0], x[2], 2);
    const V z = y[0] - y[2];
    const V v_y = z - y[2];

    const V p = x[2] * y[0];
    const V q = x[0] * y[2];
    const V r = v_x * z;
    const V s = v_x * y[1];
    const V t = x[1] * v_y;
    const V u = x[1] * y[1];

    const V v = 3*u;
    const V h = p + v;
    out[0] = OT_FMA(r + q, h, -2);
    out[1] = s + t;
    out[2] = p + q;
