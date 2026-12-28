/* Generated from circuit C003583,
 * quaternion-matrix-multiplication-opposite-differences-n1.txt by
 * tools/circuit_body.py: 12 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s1 = x[3] - x[2];
    const V s2 = x[1] + x[0];
    const V t1 = y[2] - y[3];
    const V t2 = y[1] + y[0];

    const V m1 = x[3] * y[2];
    const V m2 = x[3] * y[1];
    const V m3 = x[2] * y[3];
    const V m4 = x[2] * y[0];
    const V m5 = s1 * t1;
    const V m6 = s1 * t2;
    const V m7 = x[1] * y[2];
    const V m8 = x[1] * y[1];
    const V m9 = x[0] * y[3];
    const V m10 = x[0] * y[0];
    const V m11 = s2 * t1;
    const V m12 = s2 * t2;

    const V q1 = m1 + m8;
    const V q2 = m3 - m10;
    const V q3 = m4 + m9;
    const V q4 = m7 - m2;
    const V r0 = q2 + q1;
    out[0] = m5 - r0;
    const V r1 = m12 + q2;
    out[1] = r1 - q1;
    const V r2 = m11 - q4;
    out[2] = r2 + q3;
    const V r3 = m6 + q4;
    out[3] = r3 + q3;
