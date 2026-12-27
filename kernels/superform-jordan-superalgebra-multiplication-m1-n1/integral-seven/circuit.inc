/* Generated from circuit C001913,
 * superform-jordan-superalgebra-multiplication-integral-seven-m1-n1.txt by
 * tools/circuit_body.py: 7 products and 21 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[1] - x[3];
    const V s1 = x[0] + x[1];
    const V s2 = x[2] + s0;
    const V s3 = x[0] - s0;
    const V s4 = x[2] + s1;
    const V s5 = x[0] + s4;
    const V t0 = y[1] - y[2];
    const V t1 = y[1] - y[3];
    const V t2 = y[0] - y[1];
    const V t3 = y[0] - t0;
    const V t4 = y[0] + t1;
    const V t5 = t4 - y[2];

    const V p0 = x[0] * t2;
    const V p1 = s1 * y[0];
    const V p2 = s5 * t3;
    const V p3 = s4 * t0;
    const V p4 = s0 * t4;
    const V p5 = s3 * t1;
    const V p6 = s2 * t5;

    const V h2 = p1 - p0;
    const V h4 = p2 + p3 - p1;
    out[0] = h4 + p3 + p4 - p6;
    out[1] = h2;
    out[2] = h4 - p0;
    out[3] = h2 - p4 - p5;
