/* Generated from circuit C011876,
 * matrix-multiplication-7-products-m2-n2-p2-8.txt by tools/circuit_body.py:
 * 7 products and 27 linear gates, of which 2 are weighted gates OT_FMA(v, u,
 * w), with 4 separate scalings and 1 negation. Inputs x, y and output out. */
    const V r1 = 0.5f*x[3];
    const V t2 = x[2] - r1;
    const V u1 = 0.5f*y[1];
    const V s1 = y[0] + u1;
    const V t3 = x[1] - r1;
    const V t0 = t2 - t3;
    const V s2 = u1 - y[3];
    const V u2 = s1 - y[3];
    const V t4 = x[2] + r1;
    const V r2 = t2 - x[1];
    const V s4 = y[3] + u1;
    const V s0 = s1 - s4;
    const V t5 = OT_FMA(x[0], r2, 0.5f);
    const V t1 = t5 - t0;
    const V s3 = OT_FMA(-y[2], u2, 0.5f);
    const V s5 = s0 - s2;

    const V p1 = t0 * s0;
    const V p2 = t1 * s1;
    const V p3 = t2 * s2;
    const V p4 = t3 * s3;
    const V p5 = t4 * s4;
    const V p6 = t5 * s5;

    const V f7 = t4 - t0;
    const V g7 = s0 - s3;

    const V p7 = f7 * g7;

    const V c22 = p5 + p3;
    const V v1 = p1 - p6 - p3;
    const V v2 = p7 + p6;
    const V v3 = p4 + v1;
    const V v4 = 0.5f*c22;
    const V c12 = p2 + v1 + v4;
    out[2] = v2 + v3 + v4;
    const V v_x = c12 + v2 - v3;
    out[0] = 0.5f*v_x;
    out[1] = c12;
    out[3] = c22;
