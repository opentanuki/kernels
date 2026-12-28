/* Generated from circuit C004319,
 * tridiagonal-matrix-multiplication-seven-winograd-n2.txt by
 * tools/circuit_body.py: 7 products and 15 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s1 = x[2] + x[3];
    const V s2 = s1 - x[0];
    const V s3 = x[0] - x[2];
    const V s4 = x[1] - s2;
    const V t1 = y[1] - y[0];
    const V t2 = y[3] - t1;
    const V t3 = y[3] - y[1];
    const V t4 = t2 - y[2];

    const V p1 = x[0] * y[0];
    const V p2 = x[1] * y[2];
    const V p3 = s4 * y[3];
    const V p4 = x[3] * t4;
    const V p5 = s1 * t1;
    const V p6 = s2 * t2;
    const V p7 = s3 * t3;

    out[0] = p1 + p2;
    const V u2 = p1 + p6;
    const V u3 = u2 + p7;
    const V u4 = u2 + p5;
    out[1] = u4 + p3;
    out[2] = u3 - p4;
    out[3] = u3 + p5;
