/* Generated from circuit C000482, biquaternion-norm-7-products.txt by
 * tools/circuit_body.py: 7 products and 17 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V ap = x[0] - x[5];
    const V aq = x[0] + x[5];
    const V bp = x[4] + x[1];
    const V bq = x[4] - x[1];
    const V sp = ap + bp;
    const V sq = aq + bq;

    const V rp = ap * aq;
    const V ip = bp * bq;
    const V tp = sp * sq;

    const V d2 = x[2] - x[6];
    const V s2 = x[2] + x[6];
    const V d3 = x[3] - x[7];
    const V s3 = x[3] + x[7];

    const V p2 = d2 * s2;
    const V p3 = d3 * s3;
    const V q2 = x[2] * x[6];
    const V q3 = x[3] * x[7];

    out[0] = rp - ip + p2 + p3;
    out[1] = OT_FMA(OT_FMA(tp - rp - ip, q2, 2), q3, 2);
