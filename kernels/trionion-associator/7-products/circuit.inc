/* Generated from circuit C003076, trionion-associator-7-products.txt by
 * tools/circuit_body.py: 7 products and 3 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 1 negation.
 * Inputs x, y, z and output out. */
    const V u = 3*x[1];
    const V v = 3*x[2];

    const V l = u * z[2];
    const V m = v * z[1];
    const V h = u * z[1];

    const V d = OT_FMA(2*l, m, -2);
    const V s = OT_FMA(2*l, m, 2);
    const V k = 4*h;

    out[1] = d * y[2];
    const V t = d * y[1];

    out[2] = -t;

    const V v_x = k * y[2];
    const V v_y = s * y[1];

    out[0] = OT_FMA(2*v_x, v_y, -2);
