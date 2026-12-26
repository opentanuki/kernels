/* Generated from circuit C000150,
 * dual-quaternion-squaring-17-products-doubled-reals.txt by
 * tools/circuit_body.py: 17 products and 9 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V d = 2*x[0];
    const V e = 2*x[4];

    const V s0 = x[0] * x[0];
    const V s1 = x[1] * x[1];
    const V s2 = x[2] * x[2];
    const V s3 = x[3] * x[3];

    out[0] = s0 - s1 - s2 - s3;

    const V t0 = d * x[4];
    const V t1 = x[1] * x[5];
    const V t2 = x[2] * x[6];
    const V t3 = x[3] * x[7];

    const V t = t1 + t2 + t3;
    out[4] = OT_FMA(t0, t, -2);

    out[1] = d * x[1];
    const V x1 = d * x[5];
    const V y1 = e * x[1];

    out[5] = x1 + y1;

    out[2] = d * x[2];
    const V x2 = d * x[6];
    const V y2 = e * x[2];

    out[6] = x2 + y2;

    out[3] = d * x[3];
    const V x3 = d * x[7];
    const V y3 = e * x[3];

    out[7] = x3 + y3;
