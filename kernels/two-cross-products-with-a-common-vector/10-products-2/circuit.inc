/* Generated from circuit C005444,
 * two-cross-products-with-a-common-vector-10-products-2.txt by
 * tools/circuit_body.py: 10 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[0] - x[1];
    const V s1 = s0 - x[2];
    const V t0 = y[4] + y[5];
    const V t1 = y[0] - y[2];
    const V t2 = y[3] - t0;
    const V t3 = t1 - y[1];

    const V p0 = s1 * y[0];
    const V p1 = x[0] * t3;
    const V p2 = x[2] * y[1];
    const V p3 = x[1] * y[2];
    const V p4 = s0 * t1;
    const V p5 = s0 * t0;
    const V p6 = x[1] * t2;
    const V p7 = s1 * y[4];
    const V p8 = x[2] * y[3];
    const V p9 = x[0] * y[5];

    const V h2 = p4 - p3;
    const V h3 = p5 - p9;
    out[0] = p3 - p2;
    out[1] = h2 - p0;
    out[2] = h2 - p1;
    out[3] = p7 - h3;
    out[4] = p8 - p9;
    out[5] = h3 - p6;
