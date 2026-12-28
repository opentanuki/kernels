/* Generated from circuit C005663,
 * two-block-upper-triangular-matrix-multiplication-14-products-a1-b2-3.txt
 * by tools/circuit_body.py: 14 products and 19 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V w0 = x[0] * y[1];
    const V w1 = x[0] * y[2];
    const V l0 = x[1] * y[3];
    const V l1 = x[1] * y[4];
    const V r0 = x[2] * y[5];
    const V r1 = x[2] * y[6];

    out[1] = l0 + r0 + w0;
    out[2] = l1 + r1 + w1;
    const V s1 = x[5] + x[6];
    const V s2 = s1 - x[3];
    const V s3 = x[3] - x[5];
    const V s4 = x[4] - s2;
    const V t1 = y[4] - y[3];
    const V t2 = y[6] - t1;
    const V t3 = y[6] - y[4];
    const V t4 = t2 - y[5];

    const V p1 = x[3] * y[3];
    const V p2 = x[4] * y[5];
    const V p3 = s4 * y[6];
    const V p4 = x[6] * t4;
    const V p5 = s1 * t1;
    const V p6 = s2 * t2;
    const V p7 = s3 * t3;

    out[3] = p1 + p2;
    const V u2 = p1 + p6;
    const V u3 = u2 + p7;
    const V u4 = u2 + p5;
    out[4] = u4 + p3;
    out[5] = u3 - p4;
    out[6] = u3 + p5;
