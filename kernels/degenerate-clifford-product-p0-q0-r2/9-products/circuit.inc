/* Generated from circuit C004324,
 * degenerate-clifford-product-9-products-p0-q0-r2.txt by
 * tools/circuit_body.py: 9 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V u = x[0] * y[1];
    const V v = x[1] * y[0];
    const V w = x[0] * y[2];
    const V z = x[2] * y[0];
    const V r = x[0] * y[3];
    const V s = x[3] * y[0];
    const V h = x[1] * y[2];
    const V k = x[2] * y[1];

    out[1] = u + v;
    out[2] = w + z;
    const V v_x = r + s;
    const V v_y = h - k;
    out[3] = v_x + v_y;
