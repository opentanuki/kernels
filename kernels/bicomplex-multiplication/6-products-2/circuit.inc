/* Generated from circuit C002574, bicomplex-multiplication-6-products-2.txt
 * by tools/circuit_body.py: 6 products and 21 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V s0 = x[1] + x[2];
    const V s1 = x[1] - x[2];
    const V s2 = x[0] + x[3];
    const V s3 = x[0] - x[3];
    const V s4 = s3 - s0;
    const V s5 = s1 + s2;
    const V t0 = y[1] + y[2];
    const V t1 = y[1] - y[2];
    const V t2 = y[0] + y[3];
    const V t3 = y[0] - y[3];
    const V t4 = t0 + t3;
    const V t5 = t1 + t2;

    const V p0 = s1 * t1;
    const V p1 = s0 * t3;
    const V p2 = s4 * t4;
    const V p3 = s3 * t0;
    const V p4 = s2 * t2;
    const V p5 = s5 * t5;

    const V h4 = p0 + p1 + p4 - p3;
    const V h5 = h4 + p2;
    const V h6 = p5 - h4;
    out[0] = OT_FMA(-p0, h5, 0.5f);
    out[1] = OT_FMA(p1, h6, 0.5f);
    out[2] = OT_FMA(p3, h6, -0.5f);
    out[3] = OT_FMA(p4, h5, -0.5f);
