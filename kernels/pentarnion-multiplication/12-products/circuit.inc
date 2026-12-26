/* Generated from circuit C000034, pentarnion-multiplication-12-products.txt
 * by tools/circuit_body.py: 12 products and 42 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs a, b and output c. */
    const V p = a[1] - a[3];
    const V t = p + a[4];
    const V x2 = a[0] - t;
    const V h = OT_FMA(a[0], t, 2);
    const V r = OT_FMA(a[2], a[3], 2);
    const V x4 = a[0] + p + r;
    const V f = a[0] - a[4];
    const V x1 = f + a[2] - a[3];
    const V x3 = f + a[1] - a[2];
    const V v = b[3] + b[4];
    const V s = b[1] + b[2] + v;
    const V k = b[0] - s;
    const V y4 = k + b[4];
    const V z = b[0] + b[4];
    const V y1 = z + b[3] - b[2];
    const V y2 = z + b[1] - b[3];
    const V y3 = z + b[2] - b[1];

    const V m1 = x1 * b[1];
    const V n1 = a[1] * y1;
    const V m2 = x2 * b[2];
    const V n2 = a[2] * y2;
    const V m3 = x3 * b[3];
    const V n3 = a[3] * y3;
    const V m4 = x4 * b[4];
    const V n4 = a[4] * y4;
    const V u = a[0] * s;
    const V w = h * k;
    const V j = p * v;
    const V e = r * b[2];

    const V l = n1 - n3 + n4;
    const V o = OT_FMA(-e, j, 2);
    c[0] = OT_FMA(OT_FMA(u + w, l, -2), o, 2);
    const V g = m1 + m2 + m3 + m4 - u;
    c[1] = m1 + n1 - g;
    c[2] = m2 + n2 - g;
    c[3] = m3 + n3 - g;
    c[4] = m4 + n4 - g;
