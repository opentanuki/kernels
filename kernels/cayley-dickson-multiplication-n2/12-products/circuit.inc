/* Generated from circuit C005762,
 * cayley-dickson-multiplication-12-products-n2.txt by tools/circuit_body.py:
 * 12 products and 16 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V u = x[0] + x[1];
    const V v = x[2] + x[3];
    const V w = y[2] + y[3];
    const V t = y[0] - y[1];

    const V p = x[0] * y[2];
    const V q = x[1] * y[3];
    const V r = u * w;
    const V s = x[2] * y[0];
    const V v_x = x[3] * y[1];
    const V v_y = v * t;

    const V g = p + s;
    const V h = q - v_x;
    out[2] = g - h;
    out[3] = r + v_y - g - h;

    const V k = x[0] * y[1];
    const V l = x[1] * y[0];
    const V m = x[2] * y[3];
    const V v_n = x[3] * y[2];
    const V z = u * t;
    const V o = v * w;

    const V d = k + m;
    const V e = l - v_n;
    out[1] = d + e;
    out[0] = z - o + d - e;
