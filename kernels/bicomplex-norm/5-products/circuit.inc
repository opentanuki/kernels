/* Generated from circuit C000458, bicomplex-norm-5-products.txt by
 * tools/circuit_body.py: 5 products and 5 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V s0 = x[0] + x[1];
    const V d0 = x[0] - x[1];

    const V p0 = s0 * d0;
    const V t0 = x[0] * x[1];
    const V p1 = x[2] * x[2];
    const V q1 = x[3] * x[3];
    const V t1 = x[2] * x[3];

    out[0] = p0 + p1 - q1;
    out[1] = OT_FMA(2*t0, t1, 2);
