/* Generated from circuit C002925,
 * upper-triangular-matrix-squaring-diagonal-sums-n3.txt by
 * tools/circuit_body.py: 7 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V u = x[0] + x[3];
    const V v = x[0] + x[5];
    const V w = x[3] + x[5];

    out[0] = x[0] * x[0];
    out[3] = x[3] * x[3];
    out[5] = x[5] * x[5];
    out[1] = x[1] * u;
    out[4] = x[4] * w;
    const V s = x[1] * x[4];
    const V t = x[2] * v;

    out[2] = s + t;
