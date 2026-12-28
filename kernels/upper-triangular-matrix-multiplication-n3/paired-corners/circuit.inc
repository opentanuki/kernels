/* Generated from circuit C005223,
 * upper-triangular-matrix-multiplication-paired-corners-n3.txt by
 * tools/circuit_body.py: 10 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V p = x[0] * y[1];
    const V q = x[1] * y[3];

    out[1] = p + q;

    const V left = x[0] * y[2];
    const V right = x[2] * y[5];

    const V corner = left + right;

    const V cross = x[1] * y[4];

    out[2] = corner + cross;

    out[3] = x[3] * y[3];
    const V u = x[3] * y[4];
    const V v = x[4] * y[5];

    out[4] = u + v;

    out[5] = x[5] * y[5];
