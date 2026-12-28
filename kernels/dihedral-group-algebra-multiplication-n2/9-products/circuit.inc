/* Generated from circuit C004258,
 * dihedral-group-algebra-multiplication-9-products-n2.txt by
 * tools/circuit_body.py: 9 products and 18 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[0] + x[2];
    const V v_x = x[0] - x[1];
    const V v_y = x[2] - x[3];
    const V z = v_x + v_y;
    const V u = y[0] + y[1];
    const V v = y[2] + y[3];
    const V e = u - v;
    const V d1 = y[1] - y[3];

    const V f = s0 * v;
    const V g = z * y[3];
    const V j = z * y[2];

    const V h0 = f - g;
    const V h1 = f - j;

    const V xp = v_x * d1;
    const V x0 = x[0] * e;
    const V x1 = x[1] * e;
    const V yp = v_y * d1;
    const V y0 = x[2] * e;
    const V y1 = x[3] * e;

    out[0] = x0 - xp + h0;
    out[1] = xp + x1 + h1;
    out[2] = y0 - yp + h0;
    out[3] = yp + y1 + h1;
