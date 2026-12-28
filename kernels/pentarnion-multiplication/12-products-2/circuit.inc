/* Generated from circuit C005377,
 * pentarnion-multiplication-12-products-2.txt by tools/circuit_body.py: 12
 * products and 41 linear gates, of which 5 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 2 negations. Inputs a, b and output c. */
    const V p = a[1] - a[3];
    const V q = p + a[4];
    const V x2 = a[0] - q;
    const V g = OT_FMA(a[0], q, 2);
    const V r = OT_FMA(a[2], a[3], 2);
    const V x4 = a[0] + p + r;
    const V f = a[0] - a[4];
    const V x1 = f + a[2] - a[3];
    const V x3 = f + a[1] - a[2];
    const V v = b[3] + b[4];
    const V j = b[2] + v;
    const V s = b[1] + j;
    const V k = b[0] - s;
    const V y4 = k + b[4];
    const V t = j + y4;
    const V y3 = t + b[2];
    const V z = b[0] - b[2];
    const V y1 = z + v;
    const V h = OT_FMA(-b[3], b[1], 2);
    const V y2 = t + h;

    const V m1 = x1 * b[1];
    const V m2 = x2 * b[2];
    const V m3 = x3 * b[3];
    const V n1 = a[1] * y1;
    const V n2 = a[2] * y2;
    const V n3 = a[3] * y3;
    const V m4 = x4 * b[4];
    const V n4 = a[4] * y4;
    const V u = a[0] * s;
    const V w = g * k;
    const V l = p * v;
    const V e = r * b[2];

    const V delta = OT_FMA(-e, l, 2) + n3 - n1 - n4;
    c[0] = OT_FMA(w + u, delta, 2);
    const V shift = m1 + m2 + m3 + m4 - u;
    c[1] = m1 + n1 - shift;
    c[2] = m2 + n2 - shift;
    c[3] = m3 + n3 - shift;
    c[4] = m4 + n4 - shift;
