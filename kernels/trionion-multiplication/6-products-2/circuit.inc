/* Generated from circuit C003558, trionion-multiplication-6-products-2.txt
 * by tools/circuit_body.py: 6 products and 7 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V v_x = OT_FMA(x[0], x[2], 2);
    const V v_y = OT_FMA(y[0], y[2], -2);
    const V z = y[0] + y[2];

    const V p = x[0] * z;
    const V q = v_x * y[2];
    const V r = x[1] * y[1];
    const V s = v_x * y[1];
    const V t = x[1] * v_y;
    const V u = x[2] * v_y;

    const V h = 3*r;
    out[0] = OT_FMA(p - q, h, -2);
    out[1] = s + t;
    out[2] = q + u;
