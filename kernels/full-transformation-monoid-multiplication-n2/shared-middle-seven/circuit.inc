/* Generated from circuit C003568,
 * full-transformation-monoid-multiplication-shared-middle-seven-n2.txt by
 * tools/circuit_body.py: 7 products and 11 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[1] - x[2];
    const V s1 = x[3] + x[2];
    const V t0 = y[2] + y[1];
    const V t1 = y[3] + y[0];
    const V t2 = t1 + t0;

    const V p0 = x[0] * t2;
    const V p1 = x[2] * t0;
    const V p2 = s0 * y[1];
    const V p3 = s0 * y[2];
    const V p4 = x[1] * t1;
    const V p5 = s0 * y[3];
    const V p6 = s1 * t2;

    out[0] = p4 - p5 + p0;
    out[1] = p2 + p1;
    out[2] = p3 + p1;
    out[3] = p5 - p1 + p6;
