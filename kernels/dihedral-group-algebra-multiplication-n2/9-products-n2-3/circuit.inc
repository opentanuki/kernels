/* Generated from circuit C005543,
 * dihedral-group-algebra-multiplication-9-products-n2-3.txt by
 * tools/circuit_body.py: 9 products and 18 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] + x[1];
    const V q = x[2] + x[3];
    const V t = p + q;
    const V r = x[0] + x[2];
    const V u = y[0] + y[1];
    const V v = y[2] + y[3];
    const V w = y[0] + y[2];
    const V z = y[1] + y[3];
    const V d = z - w;

    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[1];
    const V p2 = x[2] * y[2];
    const V p3 = x[3] * y[3];
    const V p4 = p * v;
    const V p5 = q * u;
    const V p6 = t * z;
    const V p7 = t * w;
    const V p8 = r * d;

    const V v_x = p0 + p1;
    const V v_y = p2 + p3;
    const V o0 = v_x + v_y;
    const V m = p4 + p5;
    const V h = p6 - o0;
    const V o2 = h - p8;
    out[3] = m - o2;
    out[1] = h + p7 - m;
    out[0] = o0;
    out[2] = o2;
