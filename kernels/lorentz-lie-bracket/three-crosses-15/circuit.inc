/* Generated from circuit C000612, lorentz-lie-bracket-three-crosses-15.txt
 * by tools/circuit_body.py: 15 products and 39 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[3] - x[5];
    const V s1 = x[2] + x[5];
    const V s2 = x[1] + x[4];
    const V s3 = x[0] - x[2];
    const V s4 = x[0] + x[3];
    const V s5 = s0 - x[4];
    const V s6 = s3 - x[1];
    const V s7 = s0 + s3;
    const V s8 = s7 - s2;
    const V t0 = y[3] - y[4];
    const V t1 = y[2] + y[5];
    const V t2 = y[1] + y[4];
    const V t3 = y[0] - y[1];
    const V t4 = y[0] + y[3];
    const V t5 = t0 - y[5];
    const V t6 = t3 - y[2];
    const V t7 = t0 + t3;
    const V t8 = t7 - t1;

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
    const V p12 = s7 * t7;
    const V p13 = s4 * t8;
    const V p14 = s8 * t4;

    const V h2 = p7 - p6;
    const V h3 = p1 - p2;
    const V h5 = p0 - p1;
    const V h6 = h2 - p8;
    const V h7 = p11 - p12;
    const V h8 = p6 - p5;
    const V h9 = h2 - p9;
    const V h10 = h3 + p4;
    const V h11 = h3 + p3;
    out[0] = h5 + h8;
    out[1] = h11 + h6;
    out[2] = h10 + h9;
    out[3] = h8 + p10 - h5 - p11;
    out[4] = h6 + h7 + p13 - h11;
    out[5] = h7 + h9 + p14 - h10;
