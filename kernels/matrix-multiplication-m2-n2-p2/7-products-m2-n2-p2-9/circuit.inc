/* Generated from circuit C011877,
 * matrix-multiplication-7-products-m2-n2-p2-9.txt by tools/circuit_body.py:
 * 7 products and 24 linear gates, of which 2 are weighted gates OT_FMA(v, u,
 * w), with 17 separate scalings and 0 negations. Inputs x, y and output out. */
    const V u1 = OT_FMA(x[3], x[1], 0.5f);
    const V t1 = OT_RATIO(10, 9)*u1;
    const V t2 = OT_RATIO(8, 9)*x[0] - OT_RATIO(2, 3)*x[1];
    const V t4 = OT_RATIO(10, 9)*x[1];
    const V q3 = x[0] + u1;
    const V t3 = OT_RATIO(8, 9)*x[2] + OT_RATIO(4, 9)*q3;
    const V t0 = t2 - t3;
    const V t5 = t1 + t0;
    const V t6 = t4 + t0;
    const V v1 = 0.5f*y[1];
    const V s1 = v1 - y[3];
    const V s2 = v1 - y[0];
    const V s3 = 1.25f*y[1];
    const V s4 = OT_RATIO(2, 5)*y[3] - OT_RATIO(4, 5)*y[2] + OT_RATIO(3, 5)*s2;
    const V s0 = s1 + s4;
    const V s5 = s0 - s2;
    const V s6 = s3 - s0;

    const V p0 = t0 * s0;
    const V p1 = t1 * s1;
    const V p2 = t2 * s2;
    const V p3 = t3 * s3;
    const V p4 = t4 * s4;
    const V p5 = t5 * s5;
    const V p6 = t6 * s6;

    const V w1 = p6 + p0 + p4;
    const V w2 = p5 + p6;
    const V w3 = p3 + w1;
    const V w4 = p2 + p4;
    const V w5 = p1 + w1;
    const V w6 = OT_RATIO(9, 20)*w3;
    const V c11 = w6 - 1.125f*w4;
    out[1] = OT_RATIO(9, 10)*w3;
    out[2] = OT_FMA(OT_RATIO(27, 40)*w5 - 1.125f*w2, c11, 0.5f);
    out[3] = w6 - OT_RATIO(9, 10)*w5;
    out[0] = c11;
