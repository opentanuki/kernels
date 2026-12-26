/* Generated from circuit C000634, lorentz-lie-bracket-three-crosses-16.txt
 * by tools/circuit_body.py: 16 products and 34 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[3] - x[5];
    const V s1 = x[2] + x[5];
    const V s2 = x[1] + x[4];
    const V s3 = x[0] - x[2];
    const V s4 = x[0] + x[3];
    const V s5 = s0 - x[4];
    const V s6 = s3 - x[1];
    const V t0 = y[3] - y[4];
    const V t1 = y[2] + y[5];
    const V t2 = y[1] + y[4];
    const V t3 = y[0] - y[1];
    const V t4 = y[0] + y[3];
    const V t5 = t0 - y[5];
    const V t6 = t3 - y[2];

    const V p0 = x[1] * y[2];
    const V p1 = x[2] * y[1];
    const V p2 = s3 * t3;
    const V p3 = x[0] * t6;
    const V p4 = s6 * y[0];
    const V p5 = x[4] * y[5];
    const V p6 = x[5] * y[4];
    const V p7 = s0 * t0;
    const V p8 = x[3] * t5;
    const V p9 = s5 * y[3];
    const V p10 = s2 * t1;
    const V p11 = s1 * t2;
    const V p12 = s1 * t4;
    const V p13 = s4 * t1;
    const V p14 = s4 * t2;
    const V p15 = s2 * t4;

    const V h2 = p7 - p6;
    const V h3 = p1 - p2;
    const V h4 = p6 - p5;
    const V h5 = p0 - p1;
    const V h6 = h2 - p8;
    const V h7 = h3 + p3;
    const V h8 = h2 - p9;
    const V h9 = h3 + p4;
    out[0] = h4 + h5;
    out[1] = h6 + h7;
    out[2] = h8 + h9;
    out[3] = h4 + p10 - h5 - p11;
    out[4] = h6 + p12 - h7 - p13;
    out[5] = h8 + p14 - h9 - p15;
