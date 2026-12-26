/* Generated from circuit C000007, quaternion-multiplication-11-products.txt
 * by tools/circuit_body.py: 11 products and 19 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s1 = x[3] - x[2];
    const V s2 = x[1] + x[0];
    const V s3 = s1 + s2;
    const V t1 = y[3] - y[2];
    const V t2 = y[3] + y[2];
    const V t3 = y[1] - y[0];
    const V t4 = y[3] - y[0];
    const V t5 = y[1] + y[0];

    const V m1 = x[3] * t1;
    const V m2 = x[3] * t5;
    const V m3 = x[2] * t2;
    const V m4 = x[2] * t3;
    const V m5 = s1 * y[0];
    const V m6 = x[1] * t1;
    const V m7 = x[1] * t5;
    const V m8 = x[0] * t2;
    const V m9 = x[0] * t3;
    const V m10 = s2 * y[3];
    const V m11 = s3 * t4;

    const V q3_1 = m11 + m5;
    const V q3 = m10 - q3_1;
    const V q4 = m5 + m10;
    const V c3_1 = m4 + m6;
    out[3] = q4 - c3_1;
    const V c2_1 = m2 + m8;
    out[2] = c2_1 - q4;
    const V c1_1 = m1 + m9;
    out[1] = c1_1 + q3;
    const V c0_1 = m3 + m7;
    out[0] = q3 - c0_1;
