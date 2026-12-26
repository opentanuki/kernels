/* Generated from circuit C000643, lorentz-lie-bracket-three-crosses-17.txt
 * by tools/circuit_body.py: 17 products and 29 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[2] + x[5];
    const V s1 = x[1] + x[4];
    const V s2 = x[0] - x[2];
    const V s3 = x[0] + x[3];
    const V s4 = s2 - x[1];
    const V t0 = y[2] + y[5];
    const V t1 = y[1] + y[4];
    const V t2 = y[0] - y[1];
    const V t3 = y[0] + y[3];
    const V t4 = t2 - y[2];

    const V p0 = x[1] * y[2];
    const V p1 = x[2] * y[1];
    const V p2 = s2 * t2;
    const V p3 = x[0] * t4;
    const V p4 = s4 * y[0];
    const V p5 = x[4] * y[5];
    const V p6 = x[5] * y[4];
    const V p7 = x[5] * y[3];
    const V p8 = x[3] * y[5];
    const V p9 = x[3] * y[4];
    const V p10 = x[4] * y[3];
    const V p11 = s1 * t0;
    const V p12 = s0 * t1;
    const V p13 = s0 * t3;
    const V p14 = s3 * t0;
    const V p15 = s3 * t1;
    const V p16 = s1 * t3;

    const V h1 = p1 - p2;
    const V h2 = p6 - p5;
    const V h3 = p0 - p1;
    const V h4 = p8 - p7;
    const V h5 = h1 + p3;
    const V h6 = p10 - p9;
    const V h7 = h1 + p4;
    out[0] = h2 + h3;
    out[1] = h4 + h5;
    out[2] = h6 + h7;
    out[3] = h2 + p11 - h3 - p12;
    out[4] = h4 + p13 - h5 - p14;
    out[5] = h6 + p15 - h7 - p16;
