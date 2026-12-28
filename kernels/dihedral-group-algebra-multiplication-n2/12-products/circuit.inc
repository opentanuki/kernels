/* Generated from circuit C004235,
 * dihedral-group-algebra-multiplication-12-products-n2.txt by
 * tools/circuit_body.py: 12 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[0] - x[2];
    const V s1 = x[1] - x[3];
    const V d0 = y[0] + y[2];
    const V d1 = y[1] + y[3];

    const V f = s0 * y[2];
    const V g = s1 * y[3];
    const V j = s0 * y[3];
    const V l = s1 * y[2];

    const V h0 = f + g;
    const V h1 = j + l;

    const V x00 = x[0] * d0;
    const V x01 = x[1] * d1;
    const V x10 = x[1] * d0;
    const V x11 = x[0] * d1;
    const V y00 = x[2] * d0;
    const V y01 = x[3] * d1;
    const V y10 = x[3] * d0;
    const V y11 = x[2] * d1;

    out[0] = x00 - h0 + x01;
    out[1] = x10 - h1 + x11;
    out[2] = h0 + y00 + y01;
    out[3] = h1 + y10 + y11;
