/* Generated from circuit C003608,
 * quaternion-matrix-multiplication-four-signs-ten-n1.txt by
 * tools/circuit_body.py: 10 products and 21 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V s0 = x[1] + x[2];
    const V s1 = x[0] - x[3];
    const V s2 = s1 + s0;
    const V s3 = OT_FMA(s2, x[3], 2);
    const V s4 = OT_FMA(-s2, x[0], 2);
    const V s5 = OT_FMA(s2, x[2], -2);
    const V s6 = OT_FMA(s2, x[1], -2);
    const V t0 = y[0] + y[3];
    const V t1 = y[2] + y[3];
    const V t2 = y[0] - y[1];
    const V t3 = y[2] - y[1];

    const V p0 = s5 * y[3];
    const V p1 = s4 * y[0];
    const V p2 = x[3] * t0;
    const V p3 = x[1] * t0;
    const V p4 = s6 * y[2];
    const V p5 = s1 * t1;
    const V p6 = s3 * y[1];
    const V p7 = s0 * t2;
    const V p8 = x[2] * t3;
    const V p9 = x[0] * t3;

    const V u = p9 - p3;
    const V v = p8 + p2;
    const V kPart = p5 - p4;
    out[3] = kPart + v;
    const V scalarPart = p1 + p7;
    out[0] = scalarPart - v;
    const V jPart = p6 + p7;
    out[2] = jPart + u;
    const V iPart = p5 - p0;
    out[1] = iPart - u;
