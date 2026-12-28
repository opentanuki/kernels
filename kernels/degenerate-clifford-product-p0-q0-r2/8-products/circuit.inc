/* Generated from circuit C005517,
 * degenerate-clifford-product-8-products-p0-q0-r2.txt by
 * tools/circuit_body.py: 8 products and 10 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u = x[1] - x[0];
    const V s = y[2] - y[1];
    const V t = u - x[2];
    const V v = y[0] - s;

    out[0] = x[0] * y[0];
    const V q = x[0] * y[2];
    const V z = u * s;

    const V d = z + q;

    const V v_x = x[1] * v;

    out[1] = d + v_x;

    const V v_y = x[2] * y[0];

    out[2] = q + v_y;

    const V g = t * y[1];
    const V h = x[0] * y[3];
    const V k = x[3] * y[0];

    const V m = h + k;
    out[3] = d + g + m;
