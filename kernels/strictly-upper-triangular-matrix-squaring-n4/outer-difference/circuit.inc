/* Generated from circuit C003112,
 * strictly-upper-triangular-matrix-squaring-outer-difference-n4.txt by
 * tools/circuit_body.py: 4 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V u = x[0] - x[5];
    const V v = x[1] + x[4];

    const V left = x[0] * x[3];
    out[4] = x[3] * x[5];
    const V p = u * x[4];
    const V q = x[5] * v;

    out[2] = p + q;
    const V zero = left - left;
    out[0] = zero;
    out[1] = left;
    out[3] = zero;
    out[5] = zero;
