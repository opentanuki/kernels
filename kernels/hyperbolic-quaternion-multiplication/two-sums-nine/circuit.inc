/* Generated from circuit C002012,
 * hyperbolic-quaternion-multiplication-two-sums-nine.txt by
 * tools/circuit_body.py: 9 products and 22 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V s0 = x[1] - x[3];
    const V s1 = x[0] - x[1];
    const V s2 = x[0] + x[2];
    const V s3 = s2 - s0;
    const V s4 = OT_FMA(s3, x[3], -2);
    const V s5 = OT_FMA(s3, x[1], 2);
    const V t0 = y[2] - y[3];
    const V t1 = y[0] - y[2];
    const V t2 = y[0] + y[1];
    const V t3 = t2 - t0;
    const V t4 = OT_FMA(-t3, t1, 2);
    const V t5 = OT_FMA(t3, y[3], -2);

    const V p0 = x[2] * t5;
    const V p1 = s0 * t0;
    const V p2 = s3 * y[2];
    const V p3 = x[0] * t4;
    const V p4 = x[1] * t3;
    const V p5 = s2 * t2;
    const V p6 = s4 * y[1];
    const V p7 = s5 * y[0];
    const V p8 = s1 * t1;

    const V h2 = p5 - p8;
    const V h4 = p2 + p8;
    out[0] = h4 + p1 + p4;
    out[1] = p5 - h4 - p0;
    out[2] = h2 - p4 - p6;
    out[3] = p7 - h2 - p3;
