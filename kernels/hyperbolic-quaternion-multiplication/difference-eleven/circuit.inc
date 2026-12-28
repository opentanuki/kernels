/* Generated from circuit C005310,
 * hyperbolic-quaternion-multiplication-difference-eleven.txt by
 * tools/circuit_body.py: 11 products and 18 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[2] + x[3];
    const V s1 = x[0] + x[1];
    const V s2 = s1 - s0;
    const V t0 = y[2] + y[3];
    const V t1 = y[0] - y[1];
    const V t2 = t0 + t1;

    const V p0 = x[2] * y[0];
    const V p1 = s2 * t0;
    const V p2 = x[2] * y[3];
    const V p3 = x[3] * y[1];
    const V p4 = x[1] * y[3];
    const V p5 = x[0] * y[2];
    const V p6 = s1 * y[1];
    const V p7 = x[3] * y[2];
    const V p8 = x[1] * t1;
    const V p9 = s1 * t2;
    const V p10 = s0 * t2;

    const V h0 = p6 - p7;
    const V h2 = p2 + p8;
    const V h3 = p3 - p4;
    const V h4 = p0 + p5;
    out[0] = h0 + p9 - h2 - p1;
    out[1] = h0 + h2;
    out[2] = h3 + h4;
    out[3] = h3 + p1 + p10 - h4;
