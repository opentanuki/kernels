/* Generated from circuit C005195,
 * full-transformation-monoid-multiplication-permutation-sum-seven-n2.txt by
 * tools/circuit_body.py: 7 products and 11 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[1] + x[2];
    const V s1 = x[3] + s0;
    const V t0 = y[1] + y[2];
    const V t1 = y[0] + y[3];
    const V t2 = t0 + t1;

    const V p0 = s1 * t2;
    const V p1 = s0 * t0;
    const V p2 = x[0] * t2;
    const V p3 = x[2] * y[3];
    const V p4 = x[1] * y[0];
    const V p5 = x[2] * y[1];
    const V p6 = x[1] * y[2];

    const V h0 = p3 + p4;
    const V h2 = p5 + p6;
    out[0] = h0 + p2;
    out[1] = p1 - h2;
    out[3] = p0 - h0 - p1;
    out[2] = h2;
