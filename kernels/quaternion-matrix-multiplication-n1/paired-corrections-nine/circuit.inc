/* Generated from circuit C003620,
 * quaternion-matrix-multiplication-paired-corrections-nine-n1.txt by
 * tools/circuit_body.py: 9 products and 23 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 3 negations.
 * Inputs x, y and output out. */
    const V s0 = x[0] + x[2];
    const V s1 = x[1] - x[2];
    const V s2 = x[2] + x[1];
    const V s3 = x[1] - x[3];
    const V s4 = s3 + s0;
    const V s5 = OT_FMA(-s4, s2, 2);
    const V s6 = s3 - s0;
    const V s7 = OT_FMA(-s6, s1, 2);
    const V t0 = y[0] - y[2];
    const V t1 = y[1] - y[2];
    const V t2 = y[1] - y[3];
    const V t3 = t2 + t0;
    const V t4 = OT_FMA(-t3, t1, 2);

    const V p0 = s4 * y[1];
    const V p1 = s7 * y[3];
    const V p2 = s1 * t2;
    const V p3 = s6 * y[2];
    const V p4 = s3 * t1;
    const V p5 = s5 * y[0];
    const V p6 = s2 * t0;
    const V p7 = x[2] * t3;
    const V p8 = x[3] * t4;

    const V v_x = p2 - p4;
    const V v_y = p6 - p4;
    const V jPart = p3 - p7;
    out[2] = v_x - jPart;
    const V scalarPart = p8 + p5;
    out[0] = v_y - scalarPart;
    const V iPart = p0 - p7;
    out[1] = iPart + v_y;
    const V kPart = v_x - p8;
    out[3] = kPart + p1;
