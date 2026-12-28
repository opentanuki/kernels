/* Generated from circuit C004272,
 * dihedral-group-algebra-multiplication-10-products-n2.txt by
 * tools/circuit_body.py: 10 products and 17 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[0] + x[2];
    const V s1 = x[1] + x[3];
    const V d0 = y[0] - y[2];
    const V d1 = y[1] - y[3];
    const V v_x = x[0] - x[1];
    const V v_y = x[2] - x[3];
    const V e = d0 + d1;

    const V f = s0 * y[2];
    const V g = s1 * y[3];
    const V j = s0 * y[3];
    const V l = s1 * y[2];

    const V h0 = f + g;
    const V h1 = j + l;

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
