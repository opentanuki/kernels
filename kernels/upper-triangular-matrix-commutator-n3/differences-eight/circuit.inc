/* Generated from circuit C005482,
 * upper-triangular-matrix-commutator-differences-eight-n3.txt by
 * tools/circuit_body.py: 8 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u = x[0] - x[3];
    const V v = x[3] - x[5];
    const V w = x[0] - x[5];
    const V v_x = y[0] - y[3];
    const V v_y = y[3] - y[5];
    const V z = y[0] - y[5];

    const V s1 = u * y[1];
    const V s2 = x[1] * v_x;
    const V s3 = v * y[4];
    const V s4 = x[4] * v_y;
    const V s5 = w * y[2];
    const V s6 = x[2] * z;
    const V s7 = x[1] * y[4];
    const V s8 = x[4] * y[1];

    out[1] = s1 - s2;
    out[4] = s3 - s4;
    const V h = s5 - s6;
    const V k = s7 - s8;
    out[2] = h + k;
    const V zero = s7 - s7;
    out[0] = zero;
    out[3] = zero;
    out[5] = zero;
