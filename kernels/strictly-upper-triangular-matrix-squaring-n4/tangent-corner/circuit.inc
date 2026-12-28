/* Generated from circuit C006382,
 * strictly-upper-triangular-matrix-squaring-tangent-corner-n4.txt by
 * tools/circuit_body.py: 4 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V u = x[0] - x[1];
    const V w = x[4] + x[5];
    const V s = x[0] - x[5];
    const V k = w - u;

    const V left = x[0] * x[3];
    out[4] = x[3] * x[5];
    const V p = u * s;
    const V q = x[0] * k;

    out[2] = p + q;
    const V zero = left - left;
    out[0] = zero;
    out[1] = left;
    out[3] = zero;
    out[5] = zero;
