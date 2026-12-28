/* Generated from circuit C004175,
 * gram-product-of-a-diagonal-plus-skew-matrix-diagonal-pairs-twelve-n3.txt
 * by tools/circuit_body.py: 12 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V v_x = x[3] - x[0];
    const V y = x[5] - x[0];
    const V z = x[5] - x[3];

    const V p = x[1] * v_x;
    const V q = x[2] * x[4];
    const V r = x[2] * y;
    const V s = x[1] * x[4];
    const V t = x[4] * z;
    const V v = x[1] * x[2];

    out[1] = p + q;
    out[2] = r - s;
    out[4] = t + v;

    const V b = x[1] * x[1];
    const V c = x[2] * x[2];
    const V d = x[3] * x[3];
    const V e = x[4] * x[4];
    const V f = x[5] * x[5];

    out[3] = b + d + e;
    const V h = e + f;
    out[5] = c + h;

    const V a = x[0] * x[0];

    out[0] = a + b + c;
