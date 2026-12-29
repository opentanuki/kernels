/* Generated from circuit C009692, quaternion-multiplication-8-products-3.txt
 * by tools/circuit_body.py: 8 products and 27 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V s0 = x[3] - x[2];
    const V s1 = x[0] + x[1];
    const V s2 = x[0] - x[1];
    const V s3 = x[3] + x[2];
    const V s4 = x[3] - x[1];
    const V s5 = x[3] + x[1];
    const V s6 = x[0] + x[2];
    const V s7 = x[0] - x[2];
    const V t0 = y[0] + y[1];
    const V t1 = y[0] - y[1];
    const V t2 = y[2] + y[3];
    const V t3 = y[2] - y[3];
    const V t4 = y[0] + y[3];
    const V t5 = y[0] - y[3];
    const V t6 = y[1] + y[2];
    const V t7 = y[1] - y[2];

    const V p0 = t0 * s1;
    const V p1 = t1 * s3;
    const V p2 = t2 * s2;
    const V p3 = t3 * s0;
    const V p4 = t4 * s7;
    const V p5 = t5 * s6;
    const V p6 = t6 * s5;
    const V p7 = t7 * s4;

    const V r = p4 + p5 + p6;
    const V twice = p7 + r;
    const V h = 0.5f*twice;
    out[0] = p3 + h - p6;
    out[1] = p0 + h - r;
    out[2] = p2 + h - p4;
    out[3] = p1 + h - p5;
