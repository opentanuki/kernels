/* Generated from circuit C003822,
 * superform-jordan-superalgebra-multiplication-coupled-eight-m1-n1.txt by
 * tools/circuit_body.py: 8 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[0] + x[1];
    const V s1 = x[0] - x[3];
    const V s2 = x[2] + s0;
    const V t0 = y[0] - y[1];
    const V t1 = t0 - y[2];

    const V p0 = x[0] * t1;
    const V p1 = x[0] * y[3];
    const V p2 = x[1] * t0;
    const V p3 = s0 * y[1];
    const V p4 = x[2] * y[3];
    const V p5 = s2 * y[0];
    const V p6 = x[3] * y[0];
    const V p7 = s1 * y[2];

    const V o1 = p2 + p3;
    out[0] = p3 + p4 + p0 + p7;
    out[2] = p5 - p0 - o1;
    out[3] = p1 + p6;
    out[1] = o1;
