/* Generated from circuit C000353, pentarnion-multiplication-shared-dot.txt
 * by tools/circuit_body.py: 14 products and 33 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w). Inputs a, b and output c. */
    const V base = a[0] + a[1] + a[2] + a[3] - a[4];
    const V af1 = OT_FMA(base, a[3], -2);
    const V af2 = OT_FMA(base, a[1], -2);
    const V af3 = OT_FMA(base, a[2], -2);
    const V af4 = OT_FMA(base, a[4], 2);
    const V bsum = b[1] + b[2] + b[3] + b[4];
    const V bf4 = b[0] - bsum;
    const V aux = OT_FMA(bf4, b[4], 2);
    const V bf1 = OT_FMA(aux, b[3], 2);
    const V bf2 = OT_FMA(aux, b[1], 2);
    const V bf3 = OT_FMA(aux, b[2], 2);

    const V m1 = af1 * b[1];
    const V m2 = af2 * b[2];
    const V m3 = af3 * b[3];
    const V m4 = af4 * b[4];
    const V n1 = a[1] * bf1;
    const V n2 = a[2] * bf2;
    const V n3 = a[3] * bf3;
    const V n4 = a[4] * bf4;
    const V p0 = a[0] * b[0];
    const V p1 = a[1] * b[1];
    const V p2 = a[2] * b[2];
    const V p3 = a[3] * b[3];
    const V p4 = a[4] * b[4];

    const V dot = p1 + p2 + p3 + p4;

    const V corr = a[0] * bsum;

    const V shift = m1 + m2 + m3 + m4 - dot - corr;
    c[0] = OT_FMA(p0, dot, -2);
    c[1] = m1 + n1 - shift;
    c[2] = m2 + n2 - shift;
    c[3] = m3 + n3 - shift;
    c[4] = m4 + n4 - shift;
