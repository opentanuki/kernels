/* Generated from circuit C004802,
 * pentarnion-multiplication-skew-correction-fourteen.txt by
 * tools/circuit_body.py: 14 products and 37 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w). Inputs a, b and output c. */
    const V v_a = a[0] - a[4];
    const V v_b = b[0] + b[4];
    const V x1 = v_a + a[2] - a[3];
    const V x2 = v_a + a[3] - a[1];
    const V x3 = v_a + a[1] - a[2];
    const V x4 = a[0] + a[1] + a[2] + a[3];
    const V y1 = v_b + b[3] - b[2];
    const V y2 = v_b + b[1] - b[3];
    const V y3 = v_b + b[2] - b[1];
    const V k = b[1] + b[2] + b[3];
    const V w = k + b[4];
    const V y4 = b[0] - k;

    const V p1 = x1 * b[1];
    const V p2 = x2 * b[2];
    const V p3 = x3 * b[3];
    const V p4 = x4 * b[4];
    const V q1 = a[1] * y1;
    const V q2 = a[2] * y2;
    const V q3 = a[3] * y3;
    const V q4 = a[4] * y4;
    const V r = a[0] * w;
    const V u = a[0] * b[0];
    const V d1 = a[1] * b[1];
    const V d2 = a[2] * b[2];
    const V d3 = a[3] * b[3];
    const V d4 = a[4] * b[4];

    const V g = p1 + p2 + p3 + p4 - r;
    const V v = d1 + d2 + d3 + d4;
    c[0] = OT_FMA(u, v, -2);
    c[1] = p1 + q1 - g;
    c[2] = p2 + q2 - g;
    c[3] = p3 + q3 - g;
    c[4] = p4 + q4 - g;
