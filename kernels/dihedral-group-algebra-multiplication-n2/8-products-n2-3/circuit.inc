/* Generated from circuit C004298,
 * dihedral-group-algebra-multiplication-8-products-n2-3.txt by
 * tools/circuit_body.py: 8 products and 19 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V v_x = x[1] - x[2];
    const V v_y = x[1] - x[3];
    const V z = x[0] - x[2];
    const V w = x[0] - x[3];
    const V h = v_y + z;
    const V u = y[2] + y[3];
    const V v = y[1] + y[2];
    const V s = y[0] + y[3];
    const V t = y[0] + y[1];
    const V m = u + t;

    const V p0 = x[0] * m;
    const V p1 = x[1] * m;
    const V p2 = z * s;
    const V p3 = v_x * y[3];
    const V p4 = w * y[1];
    const V p5 = v_y * v;
    const V p6 = h * t;
    const V p7 = h * u;

    const V e = p3 - p4;
    const V f = p5 + e;
    const V g = p2 - e;
    out[0] = f - p7 + p0;
    out[1] = p1 - f;
    out[2] = p0 - g;
    out[3] = g - p6 + p1;
