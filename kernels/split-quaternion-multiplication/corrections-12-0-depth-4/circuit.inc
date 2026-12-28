/* Generated from circuit C006318,
 * split-quaternion-multiplication-corrections-12-0-depth-4.txt by
 * tools/circuit_body.py: 12 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[3] - x[1];
    const V s1 = x[0] + x[2];
    const V t0 = y[1] - y[3];
    const V t1 = y[0] - y[2];

    const V p0 = x[2] * t1;
    const V p1 = s0 * t1;
    const V p2 = s1 * y[0];
    const V p3 = x[1] * y[0];
    const V p4 = s1 * y[2];
    const V p5 = x[3] * y[2];
    const V p6 = s1 * t0;
    const V p7 = x[1] * t0;
    const V p8 = x[2] * y[1];
    const V p9 = s0 * y[1];
    const V p10 = x[0] * y[3];
    const V p11 = s0 * y[3];

    const V h0 = p0 + p7;
    const V u1 = p10 + p5;
    const V u2 = p8 - p3;
    const V h1 = u1 - u2;
    const V u4 = p11 + p2;
    out[0] = u4 - h0;
    out[1] = h1 + p6;
    const V u7 = p4 + p9;
    out[2] = h0 + u7;
    out[3] = h1 + p1;
