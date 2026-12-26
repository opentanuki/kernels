/* Generated from circuit C000865,
 * split-quaternion-multiplication-mixed-pairs-nine.txt by
 * tools/circuit_body.py: 9 products and 20 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V s0 = x[0] + x[3];
    const V s1 = x[0] + x[2];
    const V s2 = x[1] + x[2];
    const V s3 = s0 + s2;
    const V s4 = s0 - s2;
    const V t0 = y[1] + y[3];
    const V t1 = y[0] + y[2];
    const V t2 = y[0] - y[2];
    const V t3 = y[1] + y[2];
    const V t4 = t0 + t1;

    const V p0 = s4 * y[2];
    const V p1 = x[0] * t2;
    const V p2 = s4 * y[0];
    const V p3 = s0 * t4;
    const V p4 = s1 * t4;
    const V p5 = x[3] * t0;
    const V p6 = s3 * y[3];
    const V p7 = s1 * t3;
    const V p8 = s3 * y[1];

    const V h1 = p1 + p7;
    const V h2 = h1 - p4 - p5;
    const V h4 = h1 + p5;
    out[0] = h4 - p8;
    out[1] = h2 + p3 - p2;
    out[2] = -h2 - p6;
    out[3] = p3 - h4 - p0;
