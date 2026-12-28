/* Generated from circuit C004065,
 * gram-product-of-a-diagonal-plus-skew-matrix-paired-sum-nine-n3.txt by
 * tools/circuit_body.py: 9 products and 19 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w). Inputs x and output out. */
    const V p = x[4] * x[1];

    const V u = x[4] + x[1];

    const V q = u * x[2];

    const V s = q - p;
    const V y = u - x[2];

    const V t = y * y;

    const V b = OT_FMA(t, s, 2);
    const V d0 = x[0] - x[4];
    const V d1 = x[3] - x[2];
    const V d2 = x[5] - x[1];
    const V h0 = x[0] + x[4];
    const V h1 = x[3] + x[2];
    const V h2 = x[5] + x[1];
    const V g0 = h2 - h1;
    const V g1 = d2 - h0;
    const V g2 = d1 - d0;

    const V v0 = d0 * h0;
    const V v1 = d1 * h1;
    const V v2 = d2 * h2;
    const V w0 = g0 * x[4];
    const V w1 = g1 * x[2];
    const V w2 = g2 * x[1];

    out[0] = v0 + b;
    out[1] = w2 + s;
    out[2] = w1 + s;
    out[3] = v1 + b;
    out[4] = w0 + s;
    out[5] = v2 + b;
