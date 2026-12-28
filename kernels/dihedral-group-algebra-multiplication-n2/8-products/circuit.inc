/* Generated from circuit C004191,
 * dihedral-group-algebra-multiplication-8-products-n2.txt by
 * tools/circuit_body.py: 8 products and 19 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V v_x = x[0] - x[1];
    const V v_y = x[2] - x[3];
    const V z = v_x - v_y;
    const V d = x[0] - x[2];
    const V e = x[1] - x[3];
    const V u = y[0] + y[1];
    const V v = y[2] + y[3];
    const V w = u - v;
    const V j = y[1] - y[2];
    const V k = y[0] - y[3];

    const V l = x[1] * u;
    const V m = x[2] * v;
    const V p = v_x * k;
    const V q = v_y * j;
    const V s = z * y[3];
    const V t = z * y[1];
    const V g = d * w;
    const V h = e * w;

    const V v_n = l + m;
    const V f = v_n + p;
    const V r = v_n + q;
    out[0] = f + s;
    out[1] = r + t;
    out[2] = f + t - g;
    out[3] = r + s - h;
