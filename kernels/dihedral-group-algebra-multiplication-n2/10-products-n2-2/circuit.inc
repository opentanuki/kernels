/* Generated from circuit C005480,
 * dihedral-group-algebra-multiplication-10-products-n2-2.txt by
 * tools/circuit_body.py: 10 products and 17 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V v_x = x[0] - x[1];
    const V v_y = x[3] - x[2];
    const V z = v_x - v_y;
    const V u = y[0] + y[1];
    const V v = y[2] + y[3];
    const V f = y[0] + y[3];
    const V g = y[1] + y[2];

    const V p0 = x[1] * u;
    const V p1 = x[2] * v;
    const V p2 = x[1] * v;
    const V p3 = x[2] * u;
    const V p4 = v_x * f;
    const V p5 = v_x * g;
    const V p6 = z * y[3];
    const V p7 = z * y[2];
    const V p8 = z * y[1];
    const V p9 = z * y[0];

    const V l = p0 + p1;
    const V h = p2 + p3;
    out[0] = l + p4 - p6;
    out[1] = l + p5 - p7;
    out[2] = h + p5 - p8;
    out[3] = h + p4 - p9;
