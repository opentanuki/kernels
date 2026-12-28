/* Generated from circuit C005816, clifford-product-12-products-p0-q2.txt by
 * tools/circuit_body.py: 12 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u = x[0] + x[3];
    const V v = x[1] + x[2];
    const V w = y[1] + y[2];
    const V t = y[0] - y[3];

    const V p = x[0] * y[1];
    const V q = x[3] * y[2];
    const V r = u * w;
    const V s = x[1] * y[0];
    const V v_x = x[2] * y[3];
    const V v_y = v * t;

    const V g = p + s;
    const V h = q - v_x;
    out[1] = g - h;
    out[2] = r + v_y - g - h;

    const V k = x[0] * y[3];
    const V l = x[3] * y[0];
    const V m = x[1] * y[2];
    const V v_n = x[2] * y[1];
    const V z = u * t;
    const V o = v * w;

    const V d = k + m;
    const V e = l - v_n;
    out[3] = d + e;
    out[0] = z - o + d - e;
