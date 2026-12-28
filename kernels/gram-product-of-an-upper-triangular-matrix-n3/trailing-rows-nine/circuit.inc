/* Generated from circuit C005166,
 * gram-product-of-an-upper-triangular-matrix-trailing-rows-nine-n3.txt by
 * tools/circuit_body.py: 9 products and 9 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V v_x = x[1] - x[2];
    const V y = x[3] - x[4];

    const V p = x[1] * x[2];
    const V q = x[3] * x[4];
    const V r = v_x * v_x;
    const V s = y * y;

    const V u = x[2] - x[3];
    const V v = x[1] - x[4];

    const V t = u * v;
    const V z = x[0] * x[0];

    out[0] = OT_FMA(r, p, 2) + z;
    out[1] = p + q - t;

    out[2] = x[2] * x[5];

    out[3] = OT_FMA(s, q, 2);

    out[4] = x[4] * x[5];
    out[5] = x[5] * x[5];
