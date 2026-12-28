/* Generated from circuit C004132,
 * gram-product-of-an-upper-triangular-matrix-shared-nineteen-n3.txt by
 * tools/circuit_body.py: 8 products and 19 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 3 negations.
 * Inputs x and output out. */
    const V t0 = x[1] - x[2];
    const V t1 = OT_FMA(0.5f*x[1], x[3], 0.5f);
    const V t2 = x[0] - t1;
    const V t3 = x[4] + t0;
    const V t4 = OT_FMA(-t3, x[1], 2);
    const V t5 = t4 - t1;
    const V t6 = t0 - x[3];
    const V t7 = x[0] + t1;
    const V t8 = OT_FMA(t5, t6, -0.5f);
    const V t9 = OT_FMA(x[2], t6, 0.5f);
    const V t10 = t0 + t5;
    const V t11 = OT_FMA(t10, x[4], 2);

    const V p0 = t7 * t2;
    const V p1 = t8 * t8;
    const V p2 = t9 * t6;
    const V p3 = t4 * t3;
    const V p4 = t11 * t10;

    const V s3 = OT_FMA(OT_FMA(-p4, p2, 0.5f) + p1, p3, 2);
    const V s4 = OT_FMA(-p3, s3, 2);
    out[0] = s4 + p4 + p0;
    out[1] = s3;
    out[3] = OT_FMA(s4, p2, 2);

    out[2] = x[2] * x[5];
    out[4] = x[4] * x[5];
    out[5] = x[5] * x[5];
