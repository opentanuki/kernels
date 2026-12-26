/* Generated from circuit C000033, pentarnion-multiplication-13-products.txt
 * by tools/circuit_body.py: 13 products and 36 linear gates, of which 10 are
 * weighted gates OT_FMA(v, u, w). Inputs a, b and output c. */
    const V t1 = a[0] + a[1];
    const V t2 = a[0] + a[2];
    const V t3 = a[0] + a[3];
    const V t4 = a[0] + a[4];
    const V base = t1 + a[2] + a[3] - a[4];
    const V x1 = OT_FMA(base, a[3], -2);
    const V x2 = OT_FMA(base, a[1], -2);
    const V x3 = OT_FMA(base, a[2], -2);
    const V x4 = OT_FMA(base, a[4], 2);
    const V s = b[1] + b[2] + b[3] + b[4];
    const V y4 = b[0] - s;
    const V k = OT_FMA(b[0], s, 2);
    const V f = OT_FMA(y4, b[4], 2);
    const V y1 = OT_FMA(f, b[3], 2);
    const V y2 = OT_FMA(f, b[1], 2);
    const V y3 = OT_FMA(f, b[2], 2);

    const V m1 = x1 * b[1];
    const V n1 = a[1] * y1;
    const V m2 = x2 * b[2];
    const V n2 = a[2] * y2;
    const V m3 = x3 * b[3];
    const V n3 = a[3] * y3;
    const V m4 = x4 * b[4];
    const V n4 = a[4] * y4;
    const V d1 = t1 * b[1];
    const V d2 = t2 * b[2];
    const V d3 = t3 * b[3];
    const V d4 = t4 * b[4];

    const V u = d1 + d2 + d3 + d4;

    const V w = a[0] * k;

    c[0] = OT_FMA(w, u, -2);
    const V g = m1 + m2 + m3 + m4 - u;
    c[1] = m1 + n1 - g;
    c[2] = m2 + n2 - g;
    c[3] = m3 + n3 - g;
    c[4] = m4 + n4 - g;
