/* Generated from circuit C004287,
 * dihedral-group-algebra-multiplication-11-products-n2.txt by
 * tools/circuit_body.py: 11 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[0] + x[2];
    const V s1 = x[1] + x[3];
    const V d0 = y[0] - y[2];
    const V d1 = y[1] - y[3];
    const V v_x = x[0] - x[1];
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
    const V y00 = x[2] * d0;
    const V y01 = x[3] * d1;
    const V y10 = x[3] * d0;
    const V y11 = x[2] * d1;

    out[0] = x0 - xp + h0;
    out[1] = xp + x1 + h1;
    out[2] = h0 + y01 + y00;
    out[3] = h1 + y11 + y10;
