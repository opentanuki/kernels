/* Generated from circuit C002746,
 * vandermonde-matrix-vector-product-20-products-n4.txt by
 * tools/circuit_body.py: 20 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[0] * x[0];
    const V t0 = s0 * x[0];
    const V p0 = x[0] * y[1];
    const V q0 = s0 * y[2];
    const V r0 = t0 * y[3];

    out[0] = y[0] + p0 + q0 + r0;

    const V s1 = x[1] * x[1];
    const V t1 = s1 * x[1];
    const V p1 = x[1] * y[1];
    const V q1 = s1 * y[2];
    const V r1 = t1 * y[3];

    out[1] = y[0] + p1 + q1 + r1;

    const V s2 = x[2] * x[2];
    const V t2 = s2 * x[2];
    const V p2 = x[2] * y[1];
    const V q2 = s2 * y[2];
    const V r2 = t2 * y[3];

    out[2] = y[0] + p2 + q2 + r2;

    const V s3 = x[3] * x[3];
    const V t3 = s3 * x[3];
    const V p3 = x[3] * y[1];
    const V q3 = s3 * y[2];
    const V r3 = t3 * y[3];

    out[3] = y[0] + p3 + q3 + r3;
