/* Generated from circuit C003904,
 * jordan-spin-factor-product-common-difference-nine-m3.txt by
 * tools/circuit_body.py: 9 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V d = x[0] - y[0];
    const V s1 = x[1] + y[1];

    const V f1 = s1 * y[0];
    const V g1 = d * y[1];

    const V c1 = f1 + g1;
    const V s2 = x[2] + y[2];

    const V f2 = s2 * y[0];
    const V g2 = d * y[2];

    out[2] = f2 + g2;
    const V s3 = x[3] + y[3];

    const V f3 = s3 * y[0];
    const V g3 = d * y[3];

    out[3] = f3 + g3;
    const V p = x[0] + x[1];
    const V q = y[0] + y[1];

    const V r = p * q;

    const V w = r - c1;

    const V t2 = x[2] * y[2];
    const V t3 = x[3] * y[3];

    const V t = t2 + t3;
    out[0] = w + t;
    out[1] = c1;
